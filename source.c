#include <stdio.h>
#include <string.h>
#include <ctype.h>
#include <time.h>
#include <stdlib.h>
char pwd[100];

int gennarate(int pwdlen){
    char st[]="abcdefghijklmnopqrstuvwxyzABCDEFGHIJKLMNOPQRSTUVWXYZ0123456789!@#$%^&*";

    int len=strlen(st);
   
    for (int i=0;i<pwdlen;i++){
        int index=rand()%len;
        pwd[i]=st[index];


    }
return 0;
}
int main(){
    srand(time(0));
    int x=rand()%100;
    printf("-------------passward_genarater-------------\n");
    
    gennarate(x);
    printf("Your pwassward is :");
    FILE *f;
    f=fopen("passwards.txt","a");
    for(int i=0;i<x;i++){
        printf("%c",pwd[i]);
        fprintf(f,"%c",pwd[i]);
    }
    fprintf(f,"\n");
    printf("\n");
    fclose(f);
    return 0;
}