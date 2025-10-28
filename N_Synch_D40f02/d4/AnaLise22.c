#include <stdio.h>
#include <math.h>
#define MAXESSAY 21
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
  "wCluster_21.dat"
};
int main(){
  FILE *fp;
  int choose;
  int n,i;
  double a1,a2,a3,a4,a5,aux;
  double w1[500],w2[500], Dw[500],T[500],Sw[500];;
  double wP[500],wM[500];
  double Ew[500],Ew22[500];
  double S1[500],S2[500];
  double ww[500];
  double r,rr,s,ss;
  double mw1m,mw2m;
  double Eww;
  //rms
  double w1_2,w2_2;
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
    Ew[i]=0.;
    Ew22[i]=0.;
    ww[i]=0.;
  }
  ///****************************************
  
  aux=1./choose;;
  for(n=0;n<choose;++n){
    fp=fopen(wCluster_plot[n],"r");;
    mw1m=mw2m=0.;
    w1_2=w2_2=0.;
    for(i=0;i<500;++i){
      fscanf(fp,"%lf %lf %lf %lf %lf\n",&a1,&a2,&a3,&a4,&a5);;
      //comput rms
      w1_2+=a2*a2;
      w2_2+=a3*a3;
      //exit comput rms !!
     
      Ew22[i]+=(a4*a2*a2+a5*a3*a3)*0.5;
      Eww=(a2*a2+a3*a3)*0.5;
      w1[i]=a2;
      w2[i]=a3;;
      mw1m+=a2;
      mw2m+=a3;
      T[i]=a1;;
    }
    fclose(fp);
    //cmput rms phase 2
    w1_2*=1./500;
    w2_2*=1./500;
     //spin analise
    for(i=0;i<500;++i){
      r=sqrt(w1_2);
      S1[i]=w1[i]*(1./r);
      //****************
      r=sqrt(w2_2);
      S2[i]=w2[i]*(1./r);
      //comupt correlation spin
      ww[i]+=S1[i]*S2[i];;

      // spin Energy
      a2=S1[i];
      a3=S2[i];
      Ew[i]+=(a2*a2+a3*a3)*0.5;
    }


    
    // w+> W-
    if(mw1m>mw2m){
      for(i=0;i<500;++i){
	//wP[i]+=w1[i];
	//wM[i]+=w2[i];
      }

    }else if(mw1m<mw2m){
      for(i=0;i<500;++i){
	//wP[i]+=w2[i];
	//	wM[i]+=w1[i];
	//printf("%d\n",i);;
      }

    }else{
      for(i=0;i<500;++i){
	//wP[i]+=w2[i];
	//wM[i]+=w1[i];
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
     fprintf(fp,"%lf\t%lf\t%lf\n",T[i],Ew[i],ww[i]);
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
   fp=fopen("CCMDwM2.dat","w");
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
   fp=fopen("CCMSwM2.dat","w");
   fprintf(fp,"%lf\t%lf\t%lf\n",xparam,r,s);
   fclose(fp);;
   
   //************************************
   //error barrar  Ew
   r=rr=0.;
   for(i=0;i<500;++i){
     r+=Ew[i];
     rr+=Ew[i]*Ew[i];
   }
   r*=1./500;
   rr*=1./500;
   ss=rr-r*r;
   s=sqrt(ss);;
   fp=fopen("CCMEwM.dat","w");
   fprintf(fp,"%lf\t%lf\t%lf\n",xparam,r,s);
   fclose(fp);;
    //************************************
   //error barrar  Ew22
   r=rr=0.;
   for(i=0;i<500;++i){
     r+=Ew22[i];
     rr+=Ew22[i]*Ew22[i];
   }
   r*=1./500;
   rr*=1./500;
   ss=rr-r*r;
   s=sqrt(ss);;
   fp=fopen("CCMEwM22.dat","w");
   fprintf(fp,"%lf\t%lf\t%lf\n",xparam,r,s);
   fclose(fp);;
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
   fp=fopen("CCMwwM.dat","w");
   fprintf(fp,"%lf\t%lf\t%lf\n",xparam,r,s);
   fclose(fp);;
  
}
