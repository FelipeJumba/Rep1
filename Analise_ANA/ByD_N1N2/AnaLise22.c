#include <stdio.h>
#include <math.h>
#define MAXESSAY 30
const char wCluster_plot[MAXESSAY][100]={
  "AnalictClustVortex_1.dat",
  "AnalictClustVortex_2.dat",
  "AnalictClustVortex_3.dat",
  "AnalictClustVortex_4.dat",
  "AnalictClustVortex_5.dat",
  "AnalictClustVortex_6.dat",
  "AnalictClustVortex_7.dat",
  "AnalictClustVortex_8.dat",
  "AnalictClustVortex_9.dat",
  "AnalictClustVortex_10.dat",
  "AnalictClustVortex_11.dat",
  "AnalictClustVortex_12.dat",
  "AnalictClustVortex_13.dat",
  "AnalictClustVortex_14.dat",
  "AnalictClustVortex_15.dat",
  "AnalictClustVortex_16.dat",
  "AnalictClustVortex_17.dat",
  "AnalictClustVortex_18.dat",
  "AnalictClustVortex_19.dat", 
  "AnalictClustVortex_20.dat",
  "AnalictClustVortex_21.dat",
  "AnalictClustVortex_22.dat",
  "AnalictClustVortex_23.dat",
  "AnalictClustVortex_24.dat",
  "AnalictClustVortex_25.dat",
  "AnalictClustVortex_26.dat",
  "AnalictClustVortex_27.dat",
  "AnalictClustVortex_28.dat",
  "AnalictClustVortex_29.dat",
  "AnalictClustVortex_30.dat",
};
int main(){
  FILE *fp;
  int choose;
  int n,i;
  double a1,a2,a3,a4,a5,aux;
  double w1[500],w2[500], Dw[500],T[500],Sw[500];;
  double wP[500],wM[500];
  double Ew[500],Ew22[500];
  double ww[500];
  double r,rr,s,ss;
  double mw1m,mw2m;
  double Eww;
  double factor,delta;//file_a0.txt
  double pi=3.141592;;
  double A_C,f_C,D;
   //**********************
  double xparam;
  fp=fopen("file_a0.txt","r");;
  fscanf(fp,"%lf",&delta);;
  fclose(fp);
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
  }
  ///****************************************
  D=xparam;
  aux=1./choose;;
  f_C=1.+pi*0.25;;
  A_C=(f_C*D+delta)*D;;;
  for(n=0;n<choose;++n){
    fp=fopen(wCluster_plot[n],"r");;
    mw1m=mw2m=0.;
    for(i=0;i<500;++i){
      fscanf(fp,"%lf %lf %lf %lf %lf\n",&a1,&a2,&a3,&a4,&a5);;
      Ew[i]+=(a4+a5)*pi*0.25*(1./ A_C);
      Ew22[i]+=(a4+a5)*pi*0.25;
      ww[i]+=a2*a3*factor;;
      w1[i]=a2;
      w2[i]=a3;;
      mw1m+=a2;
      mw2m+=a3;
      T[i]=a1;;
    }
    fclose(fp);
    // w+> W-
    if(mw1m>mw2m){
      for(i=0;i<500;++i){
	wP[i]+=w1[i];
	wM[i]+=w2[i];
      }

    }else if(mw1m<mw2m){
      for(i=0;i<500;++i){
	wP[i]+=w2[i];
	wM[i]+=w1[i];
	//printf("%d\n",i);;
      }

    }else{
      for(i=0;i<500;++i){
	wP[i]+=w2[i];
	wM[i]+=w1[i];
	////printf("%d\n",i);;
      }

    }


    
  }
  //********************************
  for(i=0;i<500;++i){
    ww[i]*=aux;
    Dw[i]=(wP[i]-wM[i])*aux;;
    Sw[i]=(wP[i]+wM[i])*aux;;
    Ew[i]*=aux;
    Ew22[i]*=aux;
  }
  //********************************
  //print meansure
   fp=fopen("CCAll2_Wt.dat","w");
   for(i=0;i<500;++i){
     fprintf(fp,"%lf\t%lf\t%lf\n",T[i],Dw[i],Ew[i]);
   }
   fclose(fp);
   //************************************
  
   
   //************************************
   //error barrar  A_p/AS
   r=rr=0.;
   for(i=0;i<500;++i){
     r+=Ew[i];
     rr+=Ew[i]*Ew[i];
   }
   r*=1./500;
   rr*=1./500;
   ss=rr-r*r;
   s=sqrt(ss);;
   fp=fopen("CCPSI.dat","w");
   fprintf(fp,"%lf\t%lf\t%lf\n",xparam,r,s);
   fclose(fp);;
    //************************************
   //Ap
   r=rr=0.;
   for(i=0;i<500;++i){
     r+=Ew22[i];
     rr+=Ew22[i]*Ew22[i];
   }
   r*=1./500;
   rr*=1./500;
   ss=rr-r*r;
   s=sqrt(ss);;
   fp=fopen("CCMApM.dat","w");
   fprintf(fp,"%lf\t%lf\t%lf\n",xparam,r,s);
   fclose(fp);;
}
