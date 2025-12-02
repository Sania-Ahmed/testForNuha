#include <stdio.h>

int main(){
int x;
scanf("%d" , &x);

printf("%s" , ( x > 0) ? "POSITIVE" : (x == 0) ? "ZERO" : "NEGATIVE");

}
