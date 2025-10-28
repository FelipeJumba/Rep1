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

const char F_file[100]="Field_1.dat";
const char P_file[100]="dislin_param.dat";
double L;
int Mol;
double diamObs;
float **Fx,**Fy;
void SetAll();
void FieldFromTheFile();
void Plotdislin();
double diamobs1;
double Factor;

int main(){
  Factor=1./1000000;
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
char *ctit1 = "Shaded Surface Plot",
       *ctit2 = "F(X,Y) = 2*SIN(X)*SIN(Y)";
 
  float Vx[MFIELD][MFIELD];
  float Vy[MFIELD][MFIELD];
  float K[MFIELD][MFIELD];
  float X[MFIELD];
  double auX;
  FILE *fp;
  int i,m,max,nx,ny,I1,I2,I3,Itheta;
  double a1,a2,a3,a4,size;
  double Vtheta[4];
  int ax,ay;
  int iclr;
  double angle;
  Vtheta[3]=260;
  Vtheta[2]= 170;
  Vtheta[1]=350;
  Vtheta[0]=80;
  m=(int)L*0.5;;
  max=m*m;
  fp=fopen(F_file,"r");
  nx=ny=0;
  for(i=0;i<max;++i){
    fscanf(fp,"%d %d %lf %lf",&ax,&ay,&a3,&a4);
    printf("ny=%d and nx=%d  > vx=%lf vy=%lf\n",ay,ax,a3,a4);
    Vx[ax][ay]=(float) a3;
    Vy[ax][ay]=(float)a4;
    auX=(a3*a3+a4*a4)*0.5*Factor*Factor;
    K[ax][ay]=(float) auX;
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
  metafl ("xwin");
  //metafl ("eps");
  disini ();
  pagera ();
  hwfont ();
  name ("X-axis", "x");
  name ("Y-axis", "y");
  name ("Z-axis", "z");

  titlin (ctit1,2);
  titlin (ctit1,4);
  //texmod ("on");
  axspos(xAxis,yAxis);
  axslen(xLeng,yLeng);
  // axspos (350, 2300);
  // axslen (2000, 2000);//1500 antes

  view3d (2.0, 2.0, 4.0, "abs");
  graf3d (0.0, L+2., 0.0, L/4, 0.0, L, 0.0, L/4,
            0, 1, 0, 0.25);
  height (50);
  title  ();

  shdmod ("smooth", "surface"); 
  surshd (X, MFIELD, X, MFIELD ,(float *)K);
  disfin ();
 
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
