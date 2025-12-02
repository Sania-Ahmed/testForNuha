#include <stdio.h>
int main(){
    int pass; 
    while (1)
    {
        /* code */
        scanf("%d" , &pass);
        if (pass == 1999){
            printf("Access Granted\n");
            break;
        }
        else{
            printf("Access Denied\n");
        }
    }
    
}