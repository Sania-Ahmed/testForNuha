#include <stdio.h>

int main(){
int x;
scanf("%d" , &x);

printf("%s" , (x%2 == 0 && x%3 == 0) ? "divisible by both" : (x%2 == 0) ? "divisible by 2 " : (x%3 == 0) ? "divisible by 3" : " neither possible");


}
