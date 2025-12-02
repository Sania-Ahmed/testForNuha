#include <stdio.h>

int main(){
int x , y , z;
scanf("%d %d %d" , &x , &y , &z);

printf("%s" , (x == y && y == z) ? "YES" : "NO");

}

