#include <stdio.h>
int main() {

    int t; 
    scanf("%d", &t); 
    int sum = 0;
    int num;

    while (t--)
  {
             scanf("%d", &num); 
             sum += num;

    }
    printf("%d\n", sum);
}