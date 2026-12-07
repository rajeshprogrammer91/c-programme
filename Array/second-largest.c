#include <stdio.h>
int main(){
    int n,i;
    int max1,max2;
    scanf("%d",&n);
    int a[n];
    for(i=0;i<n;i++){
        scanf("%d",&a[i]);
    }
    //40 -20 50 40 10
    max1 = a[0];
    max2 = a[0];
    for(i=1;i<n;i++){
        if(a[i]>max1){
            max2 = max1;
            max1=a[i];
        }
    }
    printf("\n=====================\n");
    printf("%d\n",max1);
    printf("%d\n",max2);

}