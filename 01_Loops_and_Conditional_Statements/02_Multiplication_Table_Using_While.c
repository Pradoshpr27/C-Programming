#include <stdio.h>

int main() {

    int num;

    printf("Enter a number: ");
    scanf("%d",&num);

    while (i <=10){
        int product = i*num;
        printf("%d * %d = %d\n", num, i, product);
        i+=1;
    }
    
    return 0;
}