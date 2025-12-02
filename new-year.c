#include <stdio.h>
int main(){
    int t; 
    scanf("%d" , &t);
    while(t--){
    int h,m;
    scanf("%d %d", &h , &m);
    int total_minutes = 1440; 
    int passed_minutes = h * 60 + m ;
    int remaining_minutes = total_minutes - passed_minutes ;
    printf("%d\n", remaining_minutes);
}
}