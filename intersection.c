#include <stdio.h>
int main(){
    int a, b, c , d; 
    scanf("%d %d %d %d", &a, &b, &c, &d);
    int start = (a > c) ? a : c ;
    int end = (b < d) ? b : d ;
    if (start < end){
        printf("Intersection is from %d to %d\n", start, end);
    }
    else{
        printf("-1");
    }
}