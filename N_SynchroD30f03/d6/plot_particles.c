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

const char G_file[100]="grain_2.dat";
const char P_file[100]="dislin_param.dat";
int Mol;
double L,diamObs;
void plot_grains();
int main(){
  int dd;
 FILE *fp;
  fp=fopen(P_file,"r");
  fscanf(fp,"%lf %d %lf %d",&L,&Mol,&diamObs,&dd);
  fclose(fp);
  // fp=fopen("file_diamobs1.txt","r");;
  // fscanf(fp,"%lf",&diamobs1);
  // fclose(fp);;
  printf("pooooooo >>>L=%f\t Mol=%d\n",L,Mol);
 plot_grains();
}

void plot_grains(){
  int n;
  FILE *fp;
  double aux_x,aux_y,size,a,b;
  int Itheta,I1;
  int i;
  double Vtheta[4];
  double angle;
  Vtheta[3]=260;
  Vtheta[2]= 170;
  Vtheta[1]=350;
  Vtheta[0]=80;
  //************************dislin
  winsiz (xWin,yWin);
  page(pageX,pageY);
  sclmod ("full");
  scrmod ("revers");
  //metafl ("xwin");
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
  titlin ("particles", 4);
  graf (0.,L+2 , 0., L/4, 0., L+2, 0., L/4);//look one more time Júnior 
  //  graf (-1., 1., -1., 0.2, -1., 1., -1., 0.2); 
  height (50);
  title ();
  ///plote aqui as curva
  ///
  // yc=first_cell;  
  // color  ("green");
  // curve  (xray, y1ray, nn);
  // curve  (xray, y2ray, nn);
  //color  ("green");
  // curve  (xray, y1ray, nn);
  // curve  (xray, y2ray, nn);
  //newe
  // vecclr (-2);
  color("blue");
  fp=fopen(G_file,"r");
  for(n=0;n<Mol;++n){
    fscanf(fp,"%lf %lf\n",&aux_x,&aux_y);
    size = 1.*xLeng*(1./L);
    hsymbl(size);
    rlsymb(15,aux_x,aux_y);
  }
  fclose(fp);
  //Obs
  fp=fopen("obsNobs.dat","r");
  Itheta=0;
  for(i=0;i<9;++i){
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
	}else{
	  size = diamObs*xLeng*(1./L);
	  hsymbl(size);
	  //symrot(Vtheta[Itheta]);
	  rlsymb(15,a,b);

	}
    }	
    
  }    
    disfin (); 
}
