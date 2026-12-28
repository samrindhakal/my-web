#include <stdio.h>
#include <string.h>

int main(void) {
    char name[20];
     for (int i = 1; i <= 5; i++) {

    printf("enter your name here:\n");
    scanf("%s", name);


    if (strcmp(name, "Samrin") == 0) {
        printf("samrin is available\n");
     }

     else {
        printf("samrin is not available\n");
    }
} 


    return 0;
}