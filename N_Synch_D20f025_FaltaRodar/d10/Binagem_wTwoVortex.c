//one
#include <stdio.h>
#include <math.h>
#define NBIN  125
#define NMEAS 500
#define MAXESSAY 21
const char wobs_plot[MAXESSAY][100]={
  "wobs_1.dat",
  "wobs_2.dat",
  "wobs_3.dat",
  "wobs_4.dat",
  "wobs_5.dat",
  "wobs_6.dat",
  "wobs_7.dat",
  "wobs_8.dat",
  "wobs_9.dat",
  "wobs_10.dat",
  "wobs_11.dat",
  "wobs_12.dat",
  "wobs_13.dat",
  "wobs_14.dat",
  "wobs_15.dat",
  "wobs_16.dat",
  "wobs_17.dat",
  "wobs_18.dat",
  "wobs_19.dat",
  "wobs_20.dat",
  "wobs_21.dat" 
};

int main(){
  int n,Count,f;
  double a1,a2,a3,a4,a5,Norma;
  double Criterio[NMEAS],T[NMEAS],Bin[NBIN];
  FILE *fp;
  for(n=0;n<NBIN;++n){
    Bin[n]=0.;
  }
  //********************
  for(f=0;f<1;++f){
  fp=fopen(wobs_plot[f],"r");
  for(n=0;n<NMEAS;++n){
    fscanf(fp,"%lf\t%lf\t%lf\t%lf\t%lf\n",&a1,&a2,&a3,&a4,&a5);;
    Criterio[n]=a4;
    T[n]=a1;
  }
  fclose(fp);;
  //**********************
  //condition
  Count=0;
  for(n=0;n<NMEAS;++n){
    a1=fabs(Criterio[n]);;
    if(a1>0.0033){
      Count+=1;
    }else{
      if(Count>0){
	Count=Count*0.25;
	Bin[Count]+=1.;
	Count=0;;
      }
    }
    //***
    if(n==NMEAS-1){
      if(Count>0){
	Count=Count*0.25;
	Bin[Count]+=1.;
      }
    }
    
  }
  }
  //*********************************
  Norma=0.;
  for(n=0;n<NBIN;++n){
    Norma+=Bin[n];;
  }
  //
  printf("Ultimo\n");;
  fp=fopen("DataBinW.dat","w");;
  for(n=0;n<NBIN;++n){
    Bin[n]*=1./Norma;;
    fprintf(fp,"%lf\t%lf\n",48.0*n,Bin[n]);;
    
  }
  fclose(fp);;
  
  //Normalize
  

  
}
