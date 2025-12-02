#include <stdio.h>

int main() {
    int x;
    scanf("%d", &x);

    if (x >= 2 && x <= 3) {
        printf("spring");
    }
    else if (x >= 4 && x <= 5) {
        printf("summer");
    }
    else if (x == 6 || x == 7) {
        printf("monsoon");
    }
    else if (x == 8 || x == 9) {
        printf("autumn");
    }
    else if (x == 10 || x == 11) {
        printf("late autumn");
    }
    else {
        printf("winter");
    }

    return 0;
}

