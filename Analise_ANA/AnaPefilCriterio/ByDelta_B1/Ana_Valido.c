#include<stdio.h>
#include <stdlib.h>
#include<string.h>
#include<math.h>
# define NLINES 10 
int main(){
  FILE *fp,*fp1,*fpn,*fp2,*fpN1,*fpN2;
  int n,i;
  double a1,a2,a3,b1,b2,b3;
  double criterio;
  int flag_U,flag_ferro,flag_antiferro;
  int  X[NLINES];
  n=NLINES;
  for(i=0;i<n;++i){
    X[i]=0;
  }
  fpn=fopen("NValido_criterio.dat","w");;
  ///
  fpN1=fopen("Valido_Negative_criterio.dat","w");;
  fpN2=fopen("Valido_positive_criterio.dat","w");;;;
  //******************
  
  fp1=fopen("TNegative_criterio.dat","r");;
  fp2=fopen("Tpositive_criterio.dat","r");;;;
  for(i=0;i<n;++i){
   flag_U=0;
   flag_ferro=flag_antiferro=0;
    fscanf(fp1,"%lf\t%lf\t%lf\n",&a1,&a2,&a3);;
    fscanf(fp2,"%lf\t%lf\t%lf\n",&b1,&b2,&b3);;
    criterio=0.;
    if(a3<-0.55){
      flag_U+=1;
      
     flag_antiferro=1;
    }else{
      criterio+=-1.;
    }
    if(b3>0.5){
       flag_U+=1;
      
      flag_ferro=1;
    }else{
      criterio+=-1.;
    }

    if(flag_U==2){
      fprintf(fpn,"%lf\t%lf\t%lf\n",a1,a2,a3);;
    }else if(flag_U==1){
      if(flag_ferro==1){
	fprintf(fpN2,"%lf\t%lf\t%lf\n",b1,b2,b3);;
      }

      if(flag_antiferro==1){
	fprintf(fpN1,"%lf\t%lf\t%lf\n",a1,a2,a3);;
      }
    }else{

      fprintf(fpn,"%lf\t%lf\t%lf\n",a1,a2,a3);;
    }

    
    // if(criterio==-2.){

    ///fprintf(fpn,"%lf\t%lf\t%lf\n",a1,a2,a3);;
    // }
  }
  
  fclose(fp1);;
  fclose(fp2);;
  fclose(fpN1);;
  fclose(fpN2);;
  //close the null state
  fclose(fpn);;
}
