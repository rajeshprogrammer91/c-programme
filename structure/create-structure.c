#include <stdio.h>
#include <string.h>
struct studentInfo{
    char name[50];
    int rollNo;
    float marks ;
};
int main(){
    struct studentInfo s1;
    s1.marks=97.67;
    s1.rollNo = 4567;
    strcpy(s1.name,"Amit");
    printf("%s\n",s1.name);
    printf("%d\n",s1.rollNo);
    printf("%f\n",s1.marks);
}