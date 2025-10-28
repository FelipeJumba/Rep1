//resolver um problema
#include<stdio.h>
#include <stdlib.h>
#include<string.h>
#include<math.h>
//#include"/usr/local/dislin/dislin.h"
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

const char F_file[100]="Field_10.dat";
const char P_file[100]="dislin_param.dat";
double L;
int Mol;
double diamObs;
float **Fx,**Fy;
void SetAll();
void FieldFromTheFile();
void Plotdislin();
double diamobs1;
double Obsx[2],Obsy[2];
int main(){
  double aux1,aux2;
  int dd;
  double a,b;
  int I1,i;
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
  ///  Plotdislin();
   fp=fopen("obsNobs.dat","r");
 for(i=0;i<2;++i){
      fscanf(fp,"%lf %lf %d",&a,&b,&I1);
      Obsx[i]=a;
      Obsy[i]=b;
      printf("a=%f,\n",a);;;
 }
   fclose(fp);;
   FieldFromTheFile();
}
void SetAll(){
  int n,m;
  m=(int)(L*0.5);;
  alloc_MM(Fx,m,m,float);
  alloc_MM(Fy,m,m,float);
}

void FieldFromTheFile(){

  float Vx[MFIELD][MFIELD];
  float Vy[MFIELD][MFIELD];
  float X[MFIELD];
  double Jx[MFIELD],Jy[MFIELD],NF[MFIELD];;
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
  for(i=0;i<m;++i){
    X[i]=1+2*i;
    Jx[i]=Jy[i]=0.;
    NF[i]=0.;
  }
  fp=fopen(F_file,"r");
  nx=ny=0;
  for(i=0;i<max;++i){
    fscanf(fp,"%d %d %lf %lf",&ax,&ay,&a3,&a4);
    //printf("ny=%d and nx=%d  > vx=%lf vy=%lf\n",ay,ax,a3,a4);
    Vx[ax][ay]=(float) a3;
    Vy[ax][ay]=(float)a4;
    //  Fy[nx][ny]=(float)a4;
    // ++ny;
    Jx[ax]+=Vx[ax][ay];
    // printf("X=%lf and Obs0x=%lf\n",X[ax],Obsx[0]);
    //printf("X=%lf and Obs1x=%lf\n",X[ax],Obsx[1]);
    if((X[ax]<Obsx[1])&&(Obsx[0]<X[ax])){
    Jy[ay]+=Vy[ax][ay];;
    NF[ay]+=1.;
    //printf("on\n");
    }
    // if(ny==m){
    // ++nx;
    // ny=0;
    //   }

  }
  fclose(fp);
  //dislin


//Calc Here *******************************
 fp=fopen("printeOFF.dat","w");
  for(i=0;i<m;++i){
    Jy[i]=Jy[i]*(1./NF[i]);;
    fprintf(fp,"%lf\t%lf\t%lf\n",X[i],Jx[i],Jy[i]);
 }
  fclose(fp);;
//*****************************************
 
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
 
 
}
