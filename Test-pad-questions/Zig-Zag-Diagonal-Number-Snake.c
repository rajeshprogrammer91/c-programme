#include <stdio.h>
int main(){
    int n,a[20][20],value=1,i;
    scanf("%d",&n);
    for(int d=0;d<=2*n-2;d++){
        int rmin = (d-(n-1)>0)?d-(n-1):0;
        int rmax = (d<n)?d:n-1;
        if(d%2 ==0){
            for(int r=rmax;r>rmin;r--){
                int c= d-r;
                a[r][c]= value++;
            }
        }else{
            for(int r= rmin;r<=rmax;r++){
                int c= d-r;
                a[r][c]= value++;
            }
        }
    }
    for(i=0;i<n;i++){
        
    }
}