#include <stdio.h>
int main(){
int a,b; 
scanf("%d %d" , &a , &b); 
int count_divisor = 0; 
int arr[100];
int smaller = (a < b) ? a : b ;
int gcd = 1;
for(int i=1; i<=smaller; i++){
    if(a % i == 0 && b % i == 0){
        count_divisor++;
        arr[count_divisor - 1] = i;
    }
}
for (int i=0; i< count_divisor; i++ ){
    if (arr[i] > gcd){
        gcd = arr[i];
    }
}
printf("GCD is %d\n", gcd);
}