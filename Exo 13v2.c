#include<stdio.h>
  int main (){


       int N,i,j,M;
        do{
           printf("veuillez saisir un entier positif:");
           scanf("%d",&N);
           if(N<=0){
            printf("\nerreur:saisissez un entier positif.\n");
           }
        }while(N<=0);
        for(i=1;i<=N;i++){
            printf("la table de multiplication de %d est\n",i);
         for(j=1;j<=10;j++){
            M=i*j;
            printf("%d*%d=%d\n",i,j,M);
         }
        }



  return 0;
  }
