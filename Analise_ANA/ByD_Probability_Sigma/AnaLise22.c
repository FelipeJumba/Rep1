#include <stdlib.h>
#include <stdio.h>
#include <math.h>
#define MAXESSAY 30
#define NBIN 200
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
  double ww[500];
  double P[NBIN];;
  double r,rr,s,ss;
  double mw1m,mw2m;
  double Eww;
  double factor,wr1,wr2;
  double w_max,Delta_ww,C_w;;
  int nn;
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
for(i=0;i<NBIN;++i){
  P[i]=0.;
 }
 w_max=0.05;
 w_max=100*w_max;;
 rr=w_max*w_max;;
 Delta_ww=2*rr*(1./NBIN);
  //*********************
  for(i=0;i<500;++i){
    wP[i]=0.;
    wM[i]=0.;
    Ew[i]=0.;
    Ew22[i]=0.;
    ww[i]=0.;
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
      mw1m+=a2;
      mw2m+=a3;
      T[i]=a1;;
      wr1=a2*100;
      wr2=a3*100;
      C_w=wr1*wr2;;
      nn=C_w*(1./Delta_ww);;
      
      if(C_w<0.){
	nn=nn+NBIN*0.5-1;
	if(nn<0){
	  printf("bin negativo!! pois C_w=%f and C_max=%f\n",C_w,w_max);;
	  // exit(-1);;
	}else{
	P[nn]+=1.;
	}
      }else{
	nn=nn+NBIN*0.5;
	if(nn>=NBIN){
	  printf("bin negativo!! pois C_w=%f and C_max²=%f\n",C_w,w_max*w_max);;
	}else{
	P[nn]+=1.;
	}
	
      }
      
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
  mw2m=0.;
  for(i=0;i<NBIN;++i){
  mw2m+=P[i];
 }
  //*******************************************
  rr=w_max*w_max;;
  fp=fopen("CAllProbaSigma_Wt.dat","w");
  for(i=0;i<NBIN;++i){
    P[i]=P[i]*(1./mw2m);;
    T[i]=-rr+Delta_ww*0.5+Delta_ww*i;;
    fprintf(fp,"%lf\t%lf\n",T[i],P[i]);
  }
  fclose(fp);;
  //*************************
  r=rr=0.;
  mw1m=0.;
  for(i=0;i<NBIN;++i){
    mw1m+=P[i];
    r+=T[i]*P[i];;
    rr+=T[i]*T[i]*P[i];;
  }
  r*=1./mw1m;;
  rr*=1./mw1m;;
  ss=rr-r*r;
  s=sqrt(ss);;
  
  
   //************************************
   //error barrar  w
   fp=fopen("MwwMS.dat","w");
   fprintf(fp,"%lf\t%lf\t%lf\n",xparam,r,s);
   fclose(fp);;
    //************************************
   //error barrar  ww
   
}
