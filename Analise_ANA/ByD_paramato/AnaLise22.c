#include <stdio.h>
#include <math.h>
#define MAXESSAY 30
const char box2_FILE[MAXESSAY][100]={
  "box2_1.dat",
  "box2_2.dat",
  "box2_3.dat",
  "box2_4.dat",
  "box2_5.dat",
  "box2_6.dat",
  "box2_7.dat",
  "box2_8.dat",
  "box2_9.dat",
  "box2_10.dat",
  "box2_11.dat",
  "box2_12.dat",
  "box2_13.dat",
  "box2_14.dat",
  "box2_15.dat",
  "box2_16.dat",
  "box2_17.dat",
  "box2_18.dat",
  "box2_19.dat",
  "box2_20.dat",
  "box2_21.dat",
  "box2_22.dat",
  "box2_23.dat",
  "box2_24.dat",
  "box2_25.dat",
  "box2_26.dat",
  "box2_27.dat",
  "box2_28.dat",
  "box2_29.dat",
  "box2_30.dat"
};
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
  double wP[500],wM[500],J[500];
  double Ew[500],Ew22[500];
  double ww[500];
  double r,rr,s,ss;
  double mw1m,mw2m;
  double Eww;
  double factor;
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
  }
  ///****************************************
  aux=1./choose;;
  for(n=0;n<choose;++n){
    fp=fopen(wCluster_plot[n],"r");;
    mw1m=mw2m=0.;
    for(i=0;i<500;++i){
      fscanf(fp,"%lf %lf %lf %lf %lf\n",&a1,&a2,&a3,&a4,&a5);;
      // Ew[i]+=(a2*a2+a3*a3)*0.5;
      // Ew22[i]+=(a4*a2*a2+a5*a3*a3)*0.5;
      // ww[i]+=cos(a2-a3);;
      w1[i]=a2;
      w2[i]=a3;;
      mw1m+=a2;
      mw2m+=a3;
      T[i]=a1;;
    }
    fclose(fp);
    ///
     fp=fopen(box2_FILE[n],"r");;
    mw1m=mw2m=0.;
    for(i=0;i<500;++i){
      fscanf(fp,"%lf %lf %lf\n",&a1,&a2,&a3,);;
      // Ew[i]+=(a2*a2+a3*a3)*0.5;
      // Ew22[i]+=(a4*a2*a2+a5*a3*a3)*0.5;
      // ww[i]+=cos(a2-a3);;
      //w1[i]=a2;
      J[i]=a3;;
      //mw1m+=a2;
      //mw2m+=a3;
      // T[i]=a1;;
    }
    fclose(fp);
    // w+> W-
     for(i=0;i<500;++i){
	ww[i]+=J[i]*w1[i]-J[i]*w2[i];
      
      }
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
     fprintf(fp,"%lf\t%lf\t%lf\n",T[i],Dw[i],ww[i]);
   }
   fclose(fp);
   //************************************
   //error barrar  ww
   r=rr=0.;
   for(i=0;i<500;++i){
     r+=ww[i];
     rr+=ww[i]*ww[i];
   }
   r*=1./500;
   rr*=1./500;
   ss=rr-r*r;
   s=sqrt(ss);;
   fp=fopen("CCKuramato.dat","w");
   fprintf(fp,"%lf\t%lf\t%lf\n",xparam,r,s);
   fclose(fp);;
    //************************************
   
}
