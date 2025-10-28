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
# define NFILES 30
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
#define MAXESSAY 50
//////
const char Out_Js_plot[MAXESSAY][100]={
  "Out_Js_1.dat",
  "Out_Js_2.dat",
  "Out_Js_3.dat",
  "Out_Js_4.dat",
  "Out_Js_5.dat",
  "Out_Js_6.dat",
  "Out_Js_7.dat",
  "Out_Js_8.dat",
  "Out_Js_9.dat",
  "Out_Js_10.dat",
  "Out_Js_11.dat",
  "Out_Js_12.dat",
  "Out_Js_13.dat",
  "Out_Js_14.dat",
  "Out_Js_15.dat",
  "Out_Js_16.dat",
  "Out_Js_17.dat",
  "Out_Js_18.dat",
  "Out_Js_19.dat",
  "Out_Js_20.dat",
  "Out_Js_21.dat",
  "Out_Js_22.dat",
  "Out_Js_23.dat",
  "Out_Js_24.dat",
  "Out_Js_25.dat",
  "Out_Js_26.dat",
  "Out_Js_27.dat",
  "Out_Js_28.dat",
  "Out_Js_29.dat",
  "Out_Js_30.dat",
  "Out_Js_31.dat",
  "Out_Js_32.dat",
  "Out_Js_33.dat",
  "Out_Js_34.dat",
  "Out_Js_35.dat",
  "Out_Js_36.dat",
  "Out_Js_37.dat",
  "Out_Js_38.dat",
  "Out_Js_39.dat",
  "Out_Js_40.dat",
  "Out_Js_41.dat",
  "Out_Js_42.dat",
  "Out_Js_43.dat",
  "Out_Js_44.dat",
  "Out_Js_45.dat",
  "Out_Js_46.dat",
  "Out_Js_47.dat",
  "Out_Js_48.dat",
  "Out_Js_49.dat",
  "Out_Js_50.dat"
  
};
/////
const char Field_plot[MAXESSAY][100]={
  "Field_1.dat",
  "Field_2.dat",
  "Field_3.dat",
  "Field_4.dat",
  "Field_5.dat",
  "Field_6.dat",
  "Field_7.dat",
  "Field_8.dat",
  "Field_9.dat",
  "Field_10.dat",
  "Field_11.dat",
  "Field_12.dat",
  "Field_13.dat",
  "Field_14.dat",
  "Field_15.dat",
  "Field_16.dat",
  "Field_17.dat",
  "Field_18.dat",
  "Field_19.dat",
  "Field_20.dat",
  "Field_21.dat",
  "Field_22.dat",
  "Field_23.dat",
  "Field_24.dat",
  "Field_25.dat",
  "Field_26.dat",
  "Field_27.dat",
  "Field_28.dat",
  "Field_29.dat",
  "Field_30.dat",
  "Field_31.dat",
  "Field_32.dat",
  "Field_33.dat",
  "Field_34.dat",
  "Field_35.dat",
  "Field_36.dat",
  "Field_37.dat",
  "Field_38.dat",
  "Field_39.dat",
  "Field_40.dat",
  "Field_41.dat",
  "Field_42.dat",
  "Field_43.dat",
  "Field_44.dat",
  "Field_45.dat",
  "Field_46.dat",
  "Field_47.dat",
  "Field_48.dat",
  "Field_49.dat",
  "Field_50.dat"
  
};
#define alloc_MM(p,rows,cols,t)					\
  p=(t**)malloc((rows)*sizeof(t));				\
  for(n=0;n<rows;++n) p[n]=(t*)malloc((cols)*sizeof(t));

const char F_file[100]="Field_10.dat";
const char P_file[100]="dislin_param.dat";
double L;
int Mol;
int cyc=2000;
double diamObs;
float **Fx,**Fy;
void SetAll();
void FieldFromTheFile(int nf);
void Plotdislin();
double diamobs1;
double SJy[60];;
double delta;
int Mcyc;
double CP_Criterio;
double CPP_Criterio;
int main(){
  CP_Criterio=0.;
  Mcyc=1000000;
  double aux1,aux2;
  int dd,nf,i;
  //initial
  FILE *fp;
  int m;
  m=(int)L*0.5;;

  for(i=0;i<m;++i){
  
    SJy[i]=0.;
    //Nfxg[i]=NG0.;;
  }
  fp=fopen(P_file,"r");
  fscanf(fp,"%lf %d %lf %d",&L,&Mol,&diamObs,&dd);
  fclose(fp);
  fp=fopen("file_diamobs1.txt","r");;
  fscanf(fp,"%lf",&diamobs1);
  fclose(fp);;
  fp=fopen("file_a0.txt","r");
  fscanf(fp,"%lf",&delta);
  fclose(fp);
  printf("pooooooo >>>L=%f\t Mol=%d\n",L,Mol);
  SetAll();
  printf("fazer a conta!\n");;
  for(nf=0;nf<NFILES;++nf){
  FieldFromTheFile(nf);
  }
  CP_Criterio=CP_Criterio*(1./NFILES);;;
  fp=fopen("Negative_criterio.dat","w");
  fprintf(fp,"%lf\t%lf\t%lf\n",diamobs1,delta,CP_Criterio);
  fclose(fp);;
  CPP_Criterio=CPP_Criterio*(1./NFILES);;;
  fp=fopen("positive_criterio.dat","w");
  fprintf(fp,"%lf\t%lf\t%lf\n",diamobs1,delta,CPP_Criterio);
  fclose(fp);;
  ///  Plotdislin();
  
}
void SetAll(){
  int n,m;
  m=(int)(L*0.5);;
  alloc_MM(Fx,m,m,float);
  alloc_MM(Fy,m,m,float);
}

void FieldFromTheFile(int nf){

  double Vx[MFIELD][MFIELD];
  double  Vy[MFIELD][MFIELD];
  double X[MFIELD];
  double Jx[MFIELD],Jy[MFIELD],NFx[MFIELD],NFy[MFIELD];;
  FILE *fp;
  int i,m,max,nx,ny,I1,I2,I3,Itheta;
  double a1,a2,a3,a4,size;
  double Vtheta[4];
  int ax,ay;
  int iclr;
  double angle;
  double Criterio,aux1,aux2,aux3,x1,aux4,aux5,Raux1,Raux2;;
  double Minimo;
  int nrp,nrm,qrp,qrm;
  Vtheta[3]=260;
  Vtheta[2]= 170;
  Vtheta[1]=350;
  Vtheta[0]=80;
  m=(int)L*0.5;;
  max=m*m;
  for(i=0;i<m;++i){
    X[i]=1+2*i;
    Jx[i]=Jy[i]=0.;
    //NFx[i]=NG0.;;
  }
  //********************
  x1=L*0.5+diamobs1+delta*0.5;
  for(i=0;i<m;++i){
    aux1=fabs(X[i]-x1);
    if(i==0){
      Minimo=aux1;;
      nrp=i;
    }else{
      if(aux1<Minimo){
	Minimo=aux1;
	nrp=i;
      }

    }
  }
  //***************************
  x1=L*0.5-diamobs1-delta*0.5;
  for(i=0;i<m;++i){
    aux1=fabs(X[i]-x1);
    if(i==0){
      Minimo=aux1;;
       nrm=i;
    }else{
      if(aux1<Minimo){
	Minimo=aux1;
	nrm=i;
      }

    }
  }
  //printf("primes x1=%lf; X=%lf\t n2=%d\n",x1,X[nrm],nrm);;
  //***************************
  //other ones
    //********************
  x1=L*0.5+delta*0.5;
  for(i=0;i<m;++i){
    aux1=fabs(X[i]-x1);
    if(i==0){
      Minimo=aux1;;
    }else{
      if(aux1<Minimo){
	Minimo=aux1;
	qrp=i;
      }

    }
  }
  //***************************
  x1=L*0.5-delta*0.5;
  for(i=0;i<m;++i){
    aux1=fabs(X[i]-x1);
    if(i==0){
      Minimo=aux1;;
    }else{
      if(aux1<Minimo){
	Minimo=aux1;
	qrm=i;
      }

    }
  }
  //***************************
  printf("primes n1=%d\t n2=%d\n",qrp,qrm);;
  printf("primes n1=%d\t n2=%d\n",nrp,nrm);;
  fp=fopen(Field_plot[nf],"r");
  nx=ny=0;
  for(i=0;i<max;++i){
    fscanf(fp,"%d %d %lf %lf",&ax,&ay,&a3,&a4);
    //printf("ny=%d and nx=%d  > vx=%lf vy=%lf\n",ay,ax,a3,a4);
    Vx[ax][ay]=(float) a3*(1./Mcyc);
    Vy[ax][ay]=(float)a4*(1./Mcyc);
    //  Fy[nx][ny]=(float)a4;
    // ++ny;
    Jx[ay]+=Vx[ax][ay];
    Jy[ax]+=Vy[ax][ay];;
    //SJy[ax]+=Vy[ax][ay];;
    // if(ny==m){
    // ++nx;
    // ny=0;
    //   }

  }
  fclose(fp);
  //dislin
  ///*********************
  aux3=Jy[nrp]*Jy[nrm];
  //printf("não é isso\n");;
  printf("J1=%lf and J2=%f\n and Jmeio=%lf\n",Jy[nrp],Jy[nrm],Jy[30]);;
  if(aux3>0.){
  aux1=Jy[qrp]+Jy[qrm];
  aux4=Jy[nrp]*Jy[nrp]+Jy[nrm]*Jy[nrm];;
  Raux1=2*Jy[nrp]*Jy[nrp]*(1./aux4);;
  Raux2=2*Jy[nrm]*Jy[nrm]*(1./aux4);;
  Criterio=-Jy[30]*(1/aux1)*2*Raux1*Raux2;
  //printf("criterio=%f\n",Criterio);;
  CP_Criterio+=Criterio;
  }else{
    aux1=fabs(Jy[nrp]+Jy[qrp])+fabs(Jy[nrm]+Jy[qrm]);;
    aux2=fabs(Jy[nrp])+fabs(Jy[nrm]);;
    aux4=Jy[nrp]*Jy[nrp]+Jy[nrm]*Jy[nrm];;
    Raux1=2*Jy[nrp]*Jy[nrp]*(1./aux4);;
    Raux2=2*Jy[nrm]*Jy[nrm]*(1./aux4);;
     CPP_Criterio+=aux1*(1./aux2)*Raux1*Raux2;
     //******
     aux1=Jy[qrp]*(1./Jy[nrp]);
     aux2=Jy[qrm]*(1./Jy[nrm]);
     if(aux1*aux2>0.){
       //CP_Criterio+=-0.5*(aux1+aux2);;
     }
  }
  //*****************
  if( Jy[30]<0.){
     for(i=0;i<m;++i){
    SJy[i]+=-Jy[i];
     }
  }else{
     for(i=0;i<m;++i){
    SJy[i]+=Jy[i];
     }
  }
//Calc Here *******************************
 fp=fopen(Out_Js_plot[nf],"w");
  for(i=0;i<m;++i){
    fprintf(fp,"%lf\t%lf\t%lf\n",X[i],Jx[i],Jy[i]);
 }
  fclose(fp);;
  
  if(nf==NFILES-1){
    printf("já está pronto!!!\n");;
    fp=fopen("Out_FySuper.dat","w");
    for(i=0;i<m;++i){
      SJy[i]=SJy[i]*(1./NFILES);;;
      fprintf(fp,"%lf\t%lf\n",X[i],SJy[i]);
    }
    fclose(fp);;
  }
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
