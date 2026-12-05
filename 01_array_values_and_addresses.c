#include <stdio.h>

#define SIZE 5

int main(void) {
    int intArr[SIZE];
    float floatArr[SIZE];
    char charArr[SIZE];
    int i;

    printf("Enter %d integer elements:\n", SIZE);
    for (i = 0; i < SIZE; i++) {
        printf("Integer %d: ", i + 1);
        scanf("%d", &intArr[i]);
    }

    printf("\nEnter %d float elements:\n", SIZE);
    for (i = 0; i < SIZE; i++) {
        printf("Float %d: ", i + 1);
        scanf("%f", &floatArr[i]);
    }

    printf("\nEnter %d character elements:\n", SIZE);
    for (i = 0; i < SIZE; i++) {
        printf("Character %d: ", i + 1);
        scanf(" %c", &charArr[i]);
    }

    printf("\nInteger array values and addresses:\n");
    for (i = 0; i < SIZE; i++) {
        printf("intArr[%d] = %d, Address = %p\n",
               i, intArr[i], (void *)&intArr[i]);
    }

    printf("\nFloat array values and addresses:\n");
    for (i = 0; i < SIZE; i++) {
        printf("floatArr[%d] = %.2f, Address = %p\n",
               i, floatArr[i], (void *)&floatArr[i]);
    }

    printf("\nCharacter array values and addresses:\n");
    for (i = 0; i < SIZE; i++) {
        printf("charArr[%d] = %c, Address = %p\n",
               i, charArr[i], (void *)&charArr[i]);
    }

    return 0;
}
