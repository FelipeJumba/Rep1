g#include <stdio.h>
#include <math.h>
#define MAXESSAY 30
const char wCluster_plot[MAXESSAY][100]={
  "wCluster_1.dat",
  "wCluster_2.dat",
  "wCluster_3.dat",
  "wCluster_4.dat",
  "wCluster_5.dat",
  "wCluster_6.dat",
  "wCluster_7.dat",
  "wCluster_8.dat",
  "wCluster_9.dat",
  "wCluster_10.dat",
  "wCluster_11.dat",
  "wCluster_12.dat",
  "wCluster_13.dat",
  "wCluster_14.dat",
  "wCluster_15.dat",
  "wCluster_16.dat",
  "wCluster_17.dat",
  "wCluster_18.dat",
  "wCluster_19.dat", 
  "wCluster_20.dat",
  "wCluster_21.dat",
  "wCluster_22.dat",
  "wCluster_23.dat",
  "wCluster_24.dat",
  "wCluster_25.dat",
  "wCluster_26.dat",
  "wCluster_27.dat",
  "wCluster_28.dat",
  "wCluster_29.dat",
  "wCluster_30.dat",
};
int main(){
  FILE *fp;
  int choose;
  int n,i;
  double a1,a2,a3,a4,a5,aux;
  double w1[500],w2[500], Dw[500],T[500],Sw[500];;
  double wP[500],wM[500];
  double Ew[500],Ew22[500];
  double ww[500],P[500];
  double r,rr,s,ss;
  double mw1m,mw2m;
  double Eww;
  double factor;
  int Tinit,In;
  double wint;
   //**********************
  double xparam;
  fp=fopen("file_diamobs1.txt","r");;
  fscanf(fp,"%lf",&xparam);;
  fclose(fp);
  factor=10000;
  fp=fopen("Sychchoose.txt","r");;
  fscanf(fp,"%d",&choose);;
  fclose(fp);
  printf("print the number of essay:\n");;
  printf("n=%d\n",choose);;
  //*****************************************
  for(i=0;i<500;++i){
    wP[i]=0.;
    wM[i]=0.;
    Ew[i]=0.;
    Ew22[i]=0.;
    ww[i]=0.;
    P[i]=0.;
  }
  ///****************************************
  aux=1./choose;;
  for(n=0;n<choose;++n){
    fp=fopen(wCluster_plot[n],"r");;
    mw1m=mw2m=0.;
    for(i=0;i<500;++i){
      fscanf(fp,"%lf %lf %lf %lf %lf\n",&a1,&a2,&a3,&a4,&a5);;
      Ew[i]+=(a2*a2+a3*a3)*0.5;
      Ew22[i]+=(a4*a2*a2+a5*a3*a3)*0.5;
      ww[i]+=a2*a3*factor;;
      w1[i]=a2;
      w2[i]=a3;;
      //1mw1m+=a2;
      // mw2m+=a3;
      T[i]=a1;;
    }
    fclose(fp);
    // w+> W-
    wint=w1[0].;
    Tinit=0;
    for(i=0;i<500;++i){
      mw1m=winit*w1[i];
      if(mw1m<0)}{
      wint=w1[i];
      In=i-Tinit;
      P[In]+=1.;
      Tinit=i;
    }
    if(Tinit==0){
      P[499]+=1.;
    }

    
    //w2
    wint=w2[0].;
    Tinit=0;
    for(i=0;i<500;++i){
      mw1m=winit*w2[i];
      if(mw1m<0)}{
      wint=w2[i];
      In=i-Tinit;
      P[In]+=1.;
      Tinit=i;
    }
    if(Tinit==0){
      P[499]+=1.;
    }
    ////printf("%d\n",i);;
    }
    
    


    
  
  //********************************
  mw1m=0.;
  for(i=0;i<500;++i){
    mw1m+=P[i];;
    
  }
  //********************************
  //print meansure
   fp=fopen("CallProbability_Wt.dat","w");
   for(i=0;i<500;++i){
     P[i]=P[i]*(1./mw1m);;
     fprintf(fp,"%lf\t%lf\n",T[i]-T[0],P[i]);
   }
   fclose(fp);
   
}
