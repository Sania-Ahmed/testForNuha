#include <stdio.h>
int main(){
    int t; 
    scanf("%d" , &t);
    while (t--)
  
    {
          int factorial = 1;
        /* code */
        int x ;
        scanf("%d" , &x);
        for(int i=1; i<=x; i++){
            factorial = factorial * i ;
        }
        printf("%d\n", factorial);     

    }
    
}