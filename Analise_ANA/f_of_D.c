#include <stdio.h>
#include <math.h>

int  main(){
  double pi=3.141592;
  double D,A_D;
  int n,i;
  double a;
  a=pi*0.25+1.;
  FILE *fp=fopen("Data_f_of_DT.dat","w");
  for(n=0;n<6;++n){
    D=15.+5.*n;
    A_D=(a*D+10)*D;;//pi*D*D*0.5;;
    fprintf(fp,"%lf\t%lf\n",D,A_D);;
  }
  fclose(fp);;
}
