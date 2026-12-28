#include <stdio.h>
#include <string.h>

void momo(void);
void chaowmin(void);
void rice(void);
void salad(void);
void samosa(void);

int main(void) {
    for (int i = 1; i <= 5; i++) {
        char menu[20];
        printf("Enter your menu\n");
        scanf("%19s", menu);

        if (strcmp(menu, "momo") == 0)
            momo();
        else if (strcmp(menu, "chaowmin") == 0)
            chaowmin();
        else if (strcmp(menu, "salad") == 0)
            salad();
        else if (strcmp(menu, "rice") == 0)
            rice();
        else if (strcmp(menu, "samosa") == 0)
            samosa();
        else
            printf("Sorry, we don't have this dish available\n");
    }

    return 0;
}

void momo(void) {
    printf("Your momo will be there within 5 minutes\n");
}

void chaowmin(void) {
    printf("Your chowmein will be ready within 4 minutes\n");
}

void rice(void) {
    printf("Your rice will be ready in 4 minutes\n");
}

void salad(void) {
    printf("Salad is ready in 2 minutes\n");
}

void samosa(void) {
    printf("Samosa will only be available after 10 PM\n");
}