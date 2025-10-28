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
  double ww[500],Dw[500], Ew[500],T[500];;
  double r,rr,s,ss;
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
    ww[i]=0.;
    Dw[i]=0.;
  }
  ///****************************************
  aux=1./choose;;
  for(n=0;n<choose;++n){
    fp=fopen(wobs_plot[n],"r");;
    for(i=0;i<500;++i){
      fscanf(fp,"%lf %lf %lf %lf %lf\n",&a1,&a2,&a3,&a4,&a5);;
      ww[i]+=a4*a5;
      Dw[i]+=fabs(a4-a5);;
      Ew[i]+=(a4*a4+a5*a5)*0.5;;
      T[i]=a1;;
    }
    fclose(fp);
  }
  //********************************
  for(i=0;i<500;++i){
    ww[i]*=aux;
    Dw[i]*=aux;;
    Ew[i]*=aux;;
  }
  //********************************
  //print meansure
   fp=fopen("All_Wt.dat","w");
   for(i=0;i<500;++i){
     fprintf(fp,"%lf\t%lf\t%lf\t%lf\n",T[i],ww[i],Dw[i],Ew[i]);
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
   fp=fopen("MwwM.dat","w");
   fprintf(fp,"%lf\t%lf\t%lf\n",xparam,r,s);
   fclose(fp);;
    //************************************
   
    //************************************
   //error barrar  ww
   r=rr=0.;
   for(i=0;i<500;++i){
     r+=Ew[i];
     rr+=Ew[i]*Ew[i];
   }
   r*=1./500;
   rr*=1./500;
   ss=rr-r*r;
   s=sqrt(ss);;
   fp=fopen("MEwM.dat","w");
   fprintf(fp,"%lf\t%lf\t%lf\n",xparam,r,s);
   fclose(fp);;
}
