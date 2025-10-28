#include <stdio.h>
#include <math.h>
#define MAXESSAY 30
#define NUMC 3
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
  double ww[500],P[NUMC];
  double r,rr,s,ss;
  double mw1m,mw2m;
  double Eww;
  double factor;
  double Number_change,b1,b2,NN,N,CountN,CountN2;
  double  Number_change2,Number_change3;
   //**********************
  double xparam;
  int Numchange;
  Number_change=0.;;
  Number_change2=0.;;
  Number_change3=0.;
  NN=0.;
  CountN=0.;
  CountN2=0.;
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
   
  }

  for(i=0;i<NUMC;++i){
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
      mw1m+=a2;
      mw2m+=a3;
      T[i]=a1;;
    }
    fclose(fp);
    // w+> W-[]
    Numchange=0;
    b1=w1[0];
    for(i=0;i<500;++i){
      b2=w1[i]*b1;
      if(b2<0.){
	//printf("b2=%f\n",b2);;
	Number_change3+=1.;
	//N+=1.;
	b1=w1[i];
	Numchange+=1;
      }
    }
      // the  another!!
      b1=w2[0];
    for(i=0;i<500;++i){
      b2=w2[i]*b1;
      if(b2<0.){
	Number_change3+=1.;
	b1=w2[i];;
	Numchange+=1;
      }
    }
    if(Numchange>2){
      Numchange=NUMC-1;
      P[2]+=1.;
    }else if(Numchange== 2){
      P[1]+=1.;
    }else{
      P[0]+=1.;
    }

    
    if(w1[0]*w2[0]>0.){
      CountN+=1.;
      N=0;
      b1=w1[0];
      for(i=0;i<500;++i){
	b2=w1[i]*b1;
	if(b2<0.){
	  //printf("b2=%f\n",b2);;
	Number_change+=1.;
	N+=1.;
	b1=w1[i];
	}
      }
      // the  another!!
      b1=w2[0];
    for(i=0;i<500;++i){
      b2=w2[i]*b1;
      if(b2<0.){
	Number_change+=1.;
	N+=1.;
	b1=w2[i];
      }
    }
    NN+=N*N;
    }else{
      CountN2+=1.;
      N=0;
      b1=w1[0];
      for(i=0;i<500;++i){
	b2=w1[i]*b1;
	if(b2<0.){
	  //printf("b2=%f\n",b2);;
	Number_change2+=1.;
	N+=1.;
	b1=w1[i];
	}
      }
      // the  another!!
      b1=w2[0];
    for(i=0;i<500;++i){
      b2=w2[i]*b1;
      if(b2<0.){
	Number_change2+=1.;
	N+=1.;
	b1=w2[i];
      }
    }
    }
  }
  //********************************
  if(CountN==0.){
    CountN=1.;
  }


  if(CountN2==0.){
    CountN2=1.;
  }

  
  printf("CountN=%f\n",CountN);;
  printf("N=%f\n",N);
  printf("NN=%f\n",NN);;
  ss=NN-N*N;
  s=sqrt(ss);
  //********************************
  //print meansure
   fp=fopen("Numchange_Wt.dat","w");
   fprintf(fp,"%lf\t%lf\t%lf\t%lf\n",xparam,Number_change*(1./CountN),Number_change2*(1./CountN2),Number_change3);
   fclose(fp);;
   //*****************************************
   fp=fopen("CallProbability.dat","w");;
   ss=0;
   for(i=0;i<NUMC;++i){
     ss+=P[i];;
   }

   for(i=0;i<NUMC;++i){
     P[i]=P[i]*(1./ss);;
     fprintf(fp,"d\t%lf\n",i,P[i]);;
   }
   fclose(fp);;
}


