#include <stdio.h>
int main(){
int n; 
scanf("%d", &n);
int isPrime= 1;
if(n<=1){
    isPrime=0;
}
else{
    for (int i = 1; i <= n; i++)
    {
       if(n%i==0 && i!=1 && i!=n){
        isPrime=0;
        break;
       }
       else {
        isPrime=1;
       }
    }
    
}
if(isPrime){
    printf("Prime\n");
}
else{
    printf("Not prime\n");
}

}