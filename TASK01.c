#include <stdio.h>

int main(){
int x;
scanf("%d" , &x);

int last = x%10;

printf("%s" , (last%3 == 0) ? "YES" : "NO");

}

