#include <stdio.h>
int main(){
    int t;
    scanf("%d", &t);
    while(t--){
        int a, b;
        scanf("%d %d", &a, &b);
        int max = (a > b) ? a : b ;
        int min = (a < b) ? a : b ;
        int sum = 0;
        for(int i=min+1; i<max; i++){
            if(i % 2 != 0){

                sum += i;
            }
        }
    
     printf("%d\n" , sum);
       
}}