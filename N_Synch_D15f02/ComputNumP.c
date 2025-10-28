#include <stdio.h>
#include <math.h>
# define NumF 10
int main(){
  FILE *fp;
  fp=fopen("NumP.dat","r");
  int n,i,j;
  double a1,a2,a3,a4;
  double Norma1,Norma2,Norma3;
  double P1[NumF],P2[NumF],P3[NumF],X[NumF];
  Norma1=Norma2=Norma3=0.;
  for(i=0;i<NumF;++i){
    fscanf(fp,"%lf\t%lf\t%lf\t%lf\n",&a1,&a2,&a3,&a4);;
    X[i]=a1;
    P1[i]=a2;
    P2[i]=a3;
    P3[i]=a4;
    Norma1+=a2;
    Norma2+=a3;
    Norma3+=a4;
  }
  fclose(fp);
  printf("hola!!\n");;
  fp=fopen("NumP_Norma.dat","w");
  for(i=0;i<NumF;++i){
    P1[i]*=1./Norma1;
    P2[i]*=1./Norma2;
    P3[i]*=1./Norma3;
    fprintf(fp,"%lf\t%lf\t%lf\t%lf\n",X[i],P1[i],P2[i],P3[i]);;;;
  }
  fclose(fp);



  
}
