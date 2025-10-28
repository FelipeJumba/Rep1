//Box Comput 2023
#include <stdio.h>
#include <math.h>
#define MAXESSAY 30
//box2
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
int main(){
  FILE *fp;
  int choose;
  int n,i;
  double a1,a2,a3,a4,a5,aux;
  double w1[500],w2[500], Dw[500],T[500],Sw[500];;
  double wP[500],wM[500];
  double Ew[500],Ew22[500];
  double ww[500];
  double by[500],bx[500];
  double r,rr,s,ss;
  double mw1m,mw2m;
  double Eww;
  double factor;
   //**********************
  double xparam;
  fp=fopen("file_diamobs1.txt","r");;
  fscanf(fp,"%lf",&xparam);;
  fclose(fp);
  factor=10000.;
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
    by[i]=bx[i]=0.;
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
    }
    fclose(fp);
    // w+> W-
    if(mw2m>0.){
      for(i=0;i<500;++i){
	by[i]+=w2[i];
      }

    }else{
      for(i=0;i<500;++i){
	by[i]+=w2[i]*(-1);
      }
    }
    //bx
    if(mw1m>0.){
      for(i=0;i<500;++i){
	bx[i]+=w1[i];
      }

    }else{
      for(i=0;i<500;++i){
	bx[i]+=w1[i]*(-1);
      }
    }

    
  }
  //********************************
  for(i=0;i<500;++i){
    bx[i]*=aux;
    by[i]*=aux;
  }
  //********************************
  //print meansure
   fp=fopen("CAll_box.dat","w");
   for(i=0;i<500;++i){
     fprintf(fp,"%lf\t%lf\t%lf\n",T[i],bx[i],by[i]);
   }
   fclose(fp);
   //************************************
   //error barrar  bx
   r=rr=0.;
   for(i=0;i<500;++i){
     r+=bx[i];
     rr+=bx[i]*bx[i];
   }
   r*=1./500;
   rr*=1./500;
   ss=rr-r*r;
   s=sqrt(ss);;
   fp=fopen("CCbx.dat","w");
   fprintf(fp,"%lf\t%lf\t%lf\n",xparam,r,s);
   fclose(fp);;
    //************************************
   //error by
   r=rr=0.;
   for(i=0;i<500;++i){
     r+=by[i];
     rr+=by[i]*by[i];
   }
   r*=1./500;
   rr*=1./500;
   ss=rr-r*r;
   s=sqrt(ss);;
   fp=fopen("CCby.dat","w");
   fprintf(fp,"%lf\t%lf\t%lf\n",xparam,r,s);
   fclose(fp);;
   //********************
}
