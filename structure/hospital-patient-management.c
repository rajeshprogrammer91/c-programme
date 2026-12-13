#include <stdio.h>
struct Address{
    char city[40];
    char state[40];
};
struct Medical{
    char disease[40];
    float fees;
};
struct Paitent{
    int id;
    char name[40];
    int age;
    struct Address address;
    struct Medical medical;
};
int main(){
    int n;
    float limit;
    scanf("%d",&n);
    struct Paitent p[n];
    for(int i=0;i<n;i++){
        scanf("%d %39s %d %39s %39s %39s %f",&p[i].id,&p[i].name,&p[i].age,&p[i].address.city,&p[i].address.state,&p[i].medical.disease,&p[i].medical.fees);
    }
    scanf("%f",&limit);
    for(int i=0;i<n;i++){
        if(p[i].medical.fees >limit){
            printf("%d %s %s %.2f\n",p[i].id,p[i].name,p[i].medical.disease,p[i].medical.fees);
        }
    }


}