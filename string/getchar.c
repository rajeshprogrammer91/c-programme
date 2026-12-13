#include <stdio.h>
int main(){
    char name[50];
    int i=0;
    char ch;
    while((ch= getchar())!='\n'&& i<49){
        name[i]=ch;
        i++;
    }
    name[i]='\0';
    printf("Name :%s",name);
    // ch = getchar();
    // printf("%c",ch);
}