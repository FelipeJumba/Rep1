#include <stdio.h>
#include <math.h>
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
  FILE *fp;
  int choose;
  int n,i;
  double a1,a2,a3,a4,a5,aux;
  double w1[500],w2[500], Dw[500],T[500],Sw[500];;
  double wP[500],wM[500];
  double r,rr,s,ss;
  double mw1m,mw2m;
  //**********************
  double xparam;
  fp=fopen("file_a0.txt","r");;
  fscanf(fp,"%lf",&xparam);;
  fclose(fp);

  
  fp=fopen("Sychchoose.txt","r");;
  fscanf(fp,"%d",&choose);;
  fclose(fp);
  printf("print the number of essay:\n");;
  printf("n=%d\n",choose);;
  //*****************************************
  for(i=0;i<500;++i){
    wP[i]=0.;
    wM[i]=0.;
  }
  ///****************************************
  aux=1./choose;;
  for(n=0;n<choose;++n){
    fp=fopen(wobs_plot[n],"r");;
    mw1m=mw2m=0.;
    for(i=0;i<500;++i){
      fscanf(fp,"%lf %lf %lf %lf %lf\n",&a1,&a2,&a3,&a4,&a5);;
      w1[i]=a4;
      w2[i]=a5;;
      mw1m+=a4;
      mw2m+=a5;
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
    //ww[i]*=aux;
    Dw[i]=(wP[i]-wM[i])*aux;;
    Sw[i]=(wP[i]+wM[i])*aux;;
  }
  //********************************
  //print meansure
   fp=fopen("All2_Wt.dat","w");
   for(i=0;i<500;++i){
     fprintf(fp,"%lf\t%lf\t%lf\n",T[i],Dw[i],Sw[i]);
   }
   fclose(fp);
   //************************************
   //error barrar  ww
   r=rr=0.;
   for(i=0;i<500;++i){
     r+=Dw[i];
     rr+=Dw[i]*Dw[i];
   }
   r*=1./500;
   rr*=1./500;
   ss=rr-r*r;
   s=sqrt(ss);;
   fp=fopen("MDwM2.dat","w");
   fprintf(fp,"%lf\t%lf\t%lf\n",xparam,r,s);
   fclose(fp);;
    //************************************
   //error barrar  ww
   r=rr=0.;
   for(i=0;i<500;++i){
     r+=Sw[i];
     rr+=Sw[i]*Sw[i];
   }
   r*=1./500;
   rr*=1./500;
   ss=rr-r*r;
   s=sqrt(ss);;
   fp=fopen("MSwM2.dat","w");
   fprintf(fp,"%lf\t%lf\t%lf\n",xparam,r,s);
   fclose(fp);;
    //************************************
   //error barrar  ww
   
}
