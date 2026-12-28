#include <stdio.h>

int main() {
    int rooster;

    printf("enter the rooster(1-3):");
    scanf("%d", &rooster);

    switch(rooster) {
        case 1:
            printf("today we have pasta\n");
            break;

        case 2:
            printf("today we have samosa\n");
            break;

        case 3:
            printf("today we have momo\n");
            break;

        default:
            printf("sorry it is currently not available");
    }

    return 0;
}