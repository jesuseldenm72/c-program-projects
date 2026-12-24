#include<stdio.h>
int gcd(int n1,int n2,int i){
    if(0==i){
        return 0;
        
    }
    if(n1%i==0 && n2%i==0){
        return i;
    }
    i--;
    gcd(n1,n2,i);
}
    int main(){
        int n1=6,n2=18,i;
        int res=gcd(n1,n2,i=n1);
        printf("%d",res);
    }