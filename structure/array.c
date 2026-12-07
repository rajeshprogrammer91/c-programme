#include <stdio.h>
#include <string.h>
struct studentRecord{
    int rollNo;
    float marks ;
   
};
int main(){
    int n,i;
    scanf("%d",&n);
    struct studentRecord s1[n];
    for(i=0;i<n;i++){
        printf("Enter your roll no and marks %d",i+1);
        scanf("%d",&s1[i].rollNo);
        scanf("%f",&s1[i].marks);
    }
    for(i=0;i<n;i++){
        printf("Roll n is :%d",s1[i].rollNo);
        printf("marks is :%f\n",s1[i].marks);
    }
}