#include<stdio.h>
#include <stdlib.h>
#include<windows.h>

int main(){
    int i,n;
    do{
        printf("entrer un nombre ");
        scanf("%d",&n);
    }while(n<0);
    printf("TABLE DE MUTIPLICATION DE %d : \n",n);
    for(i = 1;i<13;i++ ){
        printf("%d * %d = %d\n",i,n,n*i);
    }
    return 0;
}



