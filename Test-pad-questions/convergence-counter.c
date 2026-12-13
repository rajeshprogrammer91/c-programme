#include <stdio.h>
int main(){
    int n,i,j,t,digits[4],temp,count=0;
    scanf("%d",&n);
    
    if(n==6174){
        printf("0");
        return 0;
    }
    temp = n;
    for(i=0;i<4;i++){
        digits[i]=temp%10;
        temp=temp/10;
    }
    if(digits[0]==digits[1]&&digits[1]==digits[2]&&digits[2]==digits[3]){
        printf("-1");
        return 0;
    }
    while(n!=6174){
        for(i=0;i<4;i++){
            digits[i]=n%10;
            n=n/10;
        }
        for(i=0;i<4;i++){
            for(j=i+1;j<4;j++){
                if(digits[i]>digits[j]){
                    t = digits[i];
                    digits[i]=digits[j];
                    digits[j]= t;
                }
            }
        }
        int decending = 0;
        int ascending = 0;
        for(i=0;i<4;i++){
            ascending = ascending*10+digits[i];
            decending = decending*10+digits[3-i];
        }
        n= decending-ascending;
        count++;
    }
    printf("%d",count);
    return 0;
}