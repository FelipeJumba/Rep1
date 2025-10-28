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
  "wCluster_30.dat"
};

const char AnalictClustVortex_plot[MAXESSAY][100]={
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
  "AnalictClustVortex_30.dat"
};
int main(){
  FILE *fp;
  int choose;
  int n,i;
  double a1,a2,a3,a4,a5,aux;
  double w1[500],w2[500], Dw[500],T[500],Sw[500];;
  double wP[500],wM[500];
  double Ew[500],Ew22[500];
  double ww[500],N1[500],N2[500];
  double by[500],I1[500],I2[500];;
  double wleft[500],wright[500];;
  double  Upsilon[500],Up;
  double r,rr,s,ss,r1,r2,Inv;
  double mw1m,mw2m;
  double Eww;
  double factor;
  double we;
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
    by[i]=0.;
    Upsilon[i]=0.;
    //***********************
    wright[i]=0.;;
    wleft[i]=0.;;;
   //**************************
  }
  ///****************************************
  aux=1./choose;;

  for(n=0;n<choose;++n){
    fp=fopen(box2_FILE[n],"r");;
    mw1m=mw2m=0.;
    for(i=0;i<500;++i){
      fscanf(fp,"%lf %lf %lf\n",&a1,&a2,&a3);;
      w1[i]=a2;
      w2[i]=a3;;
      mw1m+=a2;
      mw2m+=a3;
      T[i]=a1;;
      // printf("a1=%f\n",a2);;
    }

    if(mw2m>0.){
      for(i=0;i<500;++i){
	by[i]=w2[i];;	
      }
    }else{
      for(i=0;i<500;++i){
	by[i]=-w2[i];;	
      }
    }
    fclose(fp);
    
    //******************************
    //N1 and N2
  
    fp=fopen(AnalictClustVortex_plot[n],"r");;
    mw1m=mw2m=0.;
    for(i=0;i<500;++i){
      fscanf(fp,"%lf %lf %lf %lf %lf\n",&a1,&a2,&a3,&a4,&a5);;
      N1[i]=a4;
      N2[i]=a5;
      //the number 
    }
    fclose(fp);
    
   //Angular velocity and I1 and I2// thanks for your expanation
 
    fp=fopen(wCluster_plot[n],"r");;
    mw1m=mw2m=0.;
    for(i=0;i<500;++i){
      fscanf(fp,"%lf %lf %lf %lf %lf\n",&a1,&a2,&a3,&a4,&a5);;
      ww[i]+=a2*a3*factor;;
      w1[i]=a2;
      w2[i]=a3;;
      I1[i]=a4;;
      I2[i]=a5;;;
      mw1m+=a2;
      mw2m+=a3;

      //******************************
      wleft[i]+=fabs(a2);;
      wright[i]+=fabs(a3);;
      
      


      

      //*********************************
      T[i]=a1;;
    }
    fclose(fp);
    // w1> 0
    ///Calc paramete
    for(i=0;i<500;++i){
      Inv=1./N1[i];
      r1=sqrt(I1[i]*Inv);
      Inv=1./N2[i];
      r2=sqrt(I2[i]*Inv);
      Up=(fabs(w1[i])*r1+fabs(w2[i])*r2)*0.5;;
      Upsilon[i]+=by[i]/Up;;
     }
  }
  //********************************
  for(i=0;i<500;++i){
    wM[i]*=aux;
    wP[i]*=aux;
    Dw[i]=(wP[i]+wM[i]);;
    Sw[i]=(wP[i]+wM[i])*xparam*0.5;;
    Ew[i]*=aux;
    Ew[i]=Ew[i]*0.5;
    Upsilon[i]*=aux;;
    //****************
    Ew22[i]*=aux;
    
  }
  //********************************
  //print meansure
   fp=fopen("Wt.dat","w");
   for(i=0;i<500;++i){
     fprintf(fp,"%lf\t%lf\t%lf\n",T[i],Dw[i],Upsilon[i]);
   }
   fclose(fp);
   //************************************
   //error barrar  left vortex barr
   r=rr=0.;
   for(i=0;i<500;++i){
     r+=wleft[i];
     rr+=wleft[i]*wleft[i];
   }
   r*=1./500;
   rr*=1./500;
   ss=rr-r*r;
   s=sqrt(ss);;
   fp=fopen("wleft.dat","w");
   fprintf(fp,"%lf\t%lf\t%lf\n",xparam,r,s);
   fclose(fp);;
    //************************************
   //error barrar  right vortex barr
   r=rr=0.;
   for(i=0;i<500;++i){
     r+=wright[i];
     rr+=wright[i]*wright[i];
   }
   r*=1./500;
   rr*=1./500;
   ss=rr-r*r;
   s=sqrt(ss);;
   fp=fopen("wright.dat","w");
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
       //************************************
   //error barrar  ww
   r=rr=0.;
   for(i=0;i<500;++i){
     r+=Upsilon[i];
     rr+=Upsilon[i]*Upsilon[i];
   }
   r*=1./500;
   rr*=1./500;
   ss=rr-r*r;
   s=sqrt(ss);;
   //   printf("b_y=%f\n",r);;;;
   fp=fopen("StrenghMUPM.dat","w");
   fprintf(fp,"%lf\t%lf\t%lf\n",xparam,r,s);
   fclose(fp);;
}
