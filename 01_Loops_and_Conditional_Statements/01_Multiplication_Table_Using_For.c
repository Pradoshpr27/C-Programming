#include <stdio.h>

int main() {

    int num;

    printf("Enter a number: ");
    scanf("%d",&num);

    for(int i=1; i<=10;i++){
        int product = i*num;
        printf("%d * %d = %d\n", num, i, product);
    }
    
    return 0;
}