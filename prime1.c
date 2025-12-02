#include <stdio.h>
int main(){
    int a; 
    scanf("%d" , &a);

    int isPrime = 1;
    if(a<= 1){
        isPrime =0;
    }
    else{
        for(int i=2 ; i<=a; i++){
            if(a%i ==0 && i!=a){
                isPrime =0;
                break;
            }
        
        }
    }
    if (isPrime)
    {
        /* code */
        printf("Prime\n");

    }
    else{
        printf("Not prime\n");
    }
}