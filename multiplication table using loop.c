#include <stdio.h>

int main() {
    int num, i = 1;
    
    printf("Rudraksh Agrawal - 125113036\n");
    printf("Enter a number: ");
    scanf("%d", &num);
    
    printf("Multiplication table of %d:\n", num);
    
    while(i <= 10) {
        printf("%d x %d = %d\n", num, i, num * i);
        i++;
    }
    
    return 0;
}