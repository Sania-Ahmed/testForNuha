#include <stdio.h>
int main(){
 int t; 
 int max = 0;
 scanf("%d" , &t);
 while(t--){
     int num;
     scanf("%d", &num);
     if(num > max)max = num; 


 }
 printf("%d\n", max);



}