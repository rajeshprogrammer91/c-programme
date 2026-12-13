#include <stdio.h>
struct Account{
    int number;
    char name[40];
    float balance;
};
int main(){
    int n,t;
    sccanf("%d",&n);
    struct Account a[n];
    for(int i=0;i<n;i++){
        scanf("%d %40s %f",&a[i].number,a[i].name,&a[i].balance);
    }
    scanf("%d",&t);
    while(t--){
        int acc,found =0;
        char type;
        float amount;
        scanf("%d %c %f",&acc,&type,&amount);
        for(int i=0;i<n;i++){
            if(a[i].number == acc){
                found=1;
                if(amount <= 0){
                    printf("Invalid Amount \n");
                }else if(type == 'D'){
                    a[i].balance += amount;
                    printf("Sucess %.2f\n",a[i].balance);
                }else if(type == 'W'){
                    if(a[i].balance >= amount){
                        a[i].balance -= amount;
                        printf("sucess %.2f\n",a[i].balance);
                    }else{
                        printf("Insufficient Balance");
                    }
                }else{
                    printf("Invalid Transaction");
                }
                break;
            }
        }
        if(!found){
            printf("Account Not Found\n");
        }
    }
}