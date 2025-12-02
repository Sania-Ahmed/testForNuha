#include <stdio.h>
int main(){
    int a,b;
    scanf("%d %d", &a , &b);
    
    int smaller = (a >b) ? a : b ;
    int lcd= 1;
    int count_divisor=0;
    int arr[100];
    for (int i=1; i<=smaller; i++){
        if (a%i ==0 &&   b%i==0){
            count_divisor++;
            arr[count_divisor-1] = i;
        }
    }
    if(count_divisor >0){
        for(int i=0; i<count_divisor; i++){
        lcd *= arr[i];
    }
    }
    else{
        lcd = a * b ;
    }
    printf("LCD is %d\n", lcd);
   
}