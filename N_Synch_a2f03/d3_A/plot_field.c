//resolver um problema
#include<stdio.h>
#include <stdlib.h>
#include<string.h>
#include<math.h>
#include"/usr/local/dislin/dislin.h"
#define MFIELD (int)(L*0.5)
#define BOX  48.0
#define SIZEOBS 50.0
#define NMPA 200
#define LOBS 4
///Another definetions
# define pageX  2600
# define pageY  2600
# define xLeng  2000
# define yLeng  2000
# define xAxis  300
# define yAxis  2300
# define xWin   1000
# define yWin   1000
typedef struct{
  double x,y;
}vecreal;

typedef struct{
  vecreal r;
}vecgrain;

typedef struct{
  vecreal r;
  double diam;
}kilo;
#define alloc_MM(p,rows,cols,t)					\
  p=(t**)malloc((rows)*sizeof(t));				\
  for(n=0;n<rows;++n) p[n]=(t*)malloc((cols)*sizeof(t));

const char F_file[100]="Field_6.dat";
const char P_file[100]="dislin_param.dat";
double L;
int Mol;
double diamObs;
float **Fx,**Fy;
void SetAll();
void FieldFromTheFile();
void Plotdislin();
double diamobs1,InvF;
int main(){
  InvF=1./1000000;
  double aux1,aux2;
  int dd;
  //initial
  FILE *fp;
  fp=fopen(P_file,"r");
  fscanf(fp,"%lf %d %lf %d",&L,&Mol,&diamObs,&dd);
  fclose(fp);
  fp=fopen("file_diamobs1.txt","r");;
  fscanf(fp,"%lf",&diamobs1);
  fclose(fp);;
  printf("pooooooo >>>L=%f\t Mol=%d\n",L,Mol);
  SetAll();
  FieldFromTheFile();
  ///  Plotdislin();
  
}
void SetAll(){
  int n,m;
  m=(int)(L*0.5);;
  alloc_MM(Fx,m,m,float);
  alloc_MM(Fy,m,m,float);
}

void FieldFromTheFile(){

  float Vx[MFIELD][MFIELD];
  float Vz[MFIELD][MFIELD];
  float Vy[MFIELD][MFIELD];
  float X[MFIELD];
  FILE *fp;
  int i,m,max,nx,ny,I1,I2,I3,Itheta;
  double a1,a2,a3,a4,size,r2,r;
  double Vtheta[4];
  int ax,ay;
  int iclr;
  float Max;
  double angle;
  Vtheta[3]=260;
  Vtheta[2]= 170;
  Vtheta[1]=350;
  Vtheta[0]=80;
  m=(int)L*0.5;;
  max=m*m;
  fp=fopen(F_file,"r");
  nx=ny=0;
  Max=0.;
  for(i=0;i<max;++i){
    fscanf(fp,"%d %d %lf %lf",&ax,&ay,&a3,&a4);
    printf("ny=%d and nx=%d  > vx=%lf vy=%lf\n",ay,ax,a3,a4);
    a3=a3*InvF*0.25;
    a4=a4*InvF*0.25;
    r2=a4*a4+a3*a3;;
    r=sqrt(r2);
    Vx[ax][ay]=(float)a3;
    Vy[ax][ay]=(float)a4;
    Vz[ax][ay]=(float)r;
    if(r>Max){
      Max=r;
    }
    //  Fy[nx][ny]=(float)a4;
    // ++ny;
    
    // if(ny==m){
    // ++nx;
    // ny=0;
    //   }

  }
  fclose(fp);
  //dislin

for(i=0;i<m;++i){
    X[i]=1+2*i;
  }
  winsiz (xWin,yWin);
  page(pageX,pageY);
  sclmod ("full");
  scrmod ("revers");
  // metafl ("xwin");
  metafl ("eps");
  disini ();
  pagera ();
  hwfont ();
  name ("X-axis", "x");
  name ("Y-axis", "y");
  //texmod ("on");
  axspos(xAxis,yAxis);
  axslen(xLeng,yLeng);
  // axspos (350, 2300);
  // axslen (2000, 2000);//1500 antes
  titlin ("Cohen Prêmio nombel", 4);
  graf3 (0., L+2, 0., L/4, 0., L+2, 0., L/4, 0., Max, 0., Max/4);
  //  graf (0.,L+2 , 0., L/4, 0., L+2, 0., L/4);//look one more time Júnior 
  //  graf (-1., 1., -1., 0.2, -1., 1., -1., 0.2); 
  height (50);
  title ();
  ///plote aqui as curva
  ///
  // yc=first_cell;  
  color  ("green");
  // curve  (xray, y1ray, nn);
  // curve  (xray, y2ray, nn);
  //color  ("green");
  // curve  (xray, y1ray, nn);
  // curve  (xray, y2ray, nn);
  //newe
  // vecclr (-2);
  stmmod ("rk4", "integration");
  stmmod ("on", "close");
  stmmod ("on", "arrows");
  stmval (0.04, "distance");
    
    color ("red");
    iclr = intrgb (0.0, 0.0, 0.0);
    vecclr (iclr);
    //   iclr = intrgb (0.0, 0.0, 0.0);
    vecclr (-2);
    //  vecopt(3.,"size");
    /// vecopt(1.,"scale");
    //vecopt(0.5,"length");
    //     vecmat ((float *) xv, (float *) yv, dislm.x, dislm.y, x, y, -1);
    licmod ("on", "scale");
    vecmat ((float *) Vx, (float *) Vy,m, m, X, X, 1741);
    crvmat ((float *) Vz, m, m, 1, 1);

    //stream ((float *) Vx, (float *) Vy, m, m, X, X, NULL, NULL, 0);


    

  ////
    float x[NMPA],y[NMPA];
    //plot of o bstacles !
    // kilo obsS[2];
    double a,b,c;
   color("blue"); 
    fp=fopen("obsNobs.dat","r");
    Itheta=0;
    
    // size = 20*xLeng*(1./L);
    //hsymbl(size);
    // symrot(90);
    // rlsymb(22,25.0,25.0);
    
    
    for(i=0;i<2;++i){
      fscanf(fp,"%lf %lf %d",&a,&b,&I1);
      printf("I1=%d\n",I1);;
      angle=-angle;
      if(I1!=0){
	if(I1==1){
	  printf("semi-circular obs\n");;
	  size = diamObs*xLeng*(1./L);
	  hsymbl(size);
	  symrot(angle);
	  rlsymb(22,a,b);
	  ++Itheta;
	}else {
	  size = diamObs*xLeng*(1./L);
	  hsymbl(size);
	  //symrot(Vtheta[Itheta]);
	  rlsymb(15,a,b);

	}
	
	
      }
      // fclose(fp);
	//obsS[i].r.x=a;
	// obsS[i].r.y=b;
      //obsS[i].diam=c;
    }
    //obsS[0].diam=diamObs;
    //obsS[1].diam=diamobs1;
   fclose(fp);
   disfin (); 
   /*
  int  n_l=NMPA,j,k;
  double lc=L*(1./LOBS);
  double lx,ly,aux,step_l;
  //ly=lx=lc*0.5;
  double R=1;
  incmrk(0);
   */
  //  step_l=2*R*(1./(n_l-1));
  /*
  for(i=0;i<2;++i){
      lx=obsS[i].r.x;
      ly=obsS[i].r.y;
      R=obsS[i].diam*0.5;
      step_l=2*R*(1./(n_l-1));
      for(k=0;k<n_l;++k){
	x[k]=-R+lx+k*step_l;
	aux=(x[k]-lx);
	//	printf("look at x-a=%f\n",aux);
	if(aux*aux>R*R){
	      y[k]=0.;
	}else{
	  y[k]=ly+sqrt(R*R-aux*aux);
	}
	//printf("look at x-a=%f\t y=%f\n",aux,y[k]);
      }
      curve(x,y,NMPA);
      for(k=0;k<n_l;++k){
	x[k]=-R+lx+k*step_l;
	    aux=(x[k]-lx);
	    //	printf("look at x-a=%f\n",aux);
	    if(aux*aux>R*R){
	      y[k]=0.;
	    }else{
	      y[k]=ly-sqrt(R*R-aux*aux);
	    }
	    //printf("look at x-a=%f\t y=%f\n",aux,y[k]);
      }
      
      curve(x,y,NMPA);
    }
  */ 

  
    
  
  // fclose(fp);
}



void Plotdislin(){
  int i,jc;
  int r3=70/L;
  int nn=100;
  int  m=(int)L*0.5;;
  float  xray[100], y1ray[100], y2ray[100],X[m];
  double stepp,cell_unit,first_cell;
  double  xc,yc,u1,u2,step_l;

  for(i=0;i<m;++i){
    X[i]=1+2*i;
  }
  winsiz (600, 600);
  page (2600, 2600);
  sclmod ("full");
  scrmod ("revers");
  // metafl ("xwin,eps");
  metafl ("eps");
  disini ();
  pagera ();
  hwfont ();
  name ("X-axis", "x");
  name ("Y-axis", "y");
  //texmod ("on");
  axspos (350, 2300);
  axslen (2000, 2000);//1500 antes
  titlin ("Vector Field of V(x,y)", 4);
  graf (0.,BOX , 0., BOX/4, 0., BOX, 0., BOX/4);//look one more time Júnior 
  //  graf (-1., 1., -1., 0.2, -1., 1., -1., 0.2); 
  height (60);
  title ();
  ///plote aqui as curva
  ///
  yc=first_cell;  
  color  ("green");
  // curve  (xray, y1ray, nn);
  // curve  (xray, y2ray, nn);
  //color  ("green");
  // curve  (xray, y1ray, nn);
  // curve  (xray, y2ray, nn);




  
  //newe
  // vecclr (-2);
  
  //stmmod ("rk4", "integration");
  // stmmod ("on", "close");
  //stmmod ("on", "arrows");
  //stmval (0.04, "distance");
    
    color ("red");
    //   iclr = intrgb (0.0, 0.0, 0.0);
    vecclr (-2);
    //  vecopt(3.,"size");
    /// vecopt(1.,"scale");
    //vecopt(0.5,"length");
    //     vecmat ((float *) xv, (float *) yv, dislm.x, dislm.y, x, y, -1);
    vecmat ((float *) Fx, (float *) Fy,m, m, X, X, -1);





  


    
    disfin ();
 
}
