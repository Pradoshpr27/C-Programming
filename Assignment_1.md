# Assignment 

## Program 1: Write a function in C that takes an array of integers and its size, and returns the second largest element. Constraints: ● Do not sort the array. ● Assume the array has at least two distinct elements.

```c

#include <stdio.h>

int secondLargest(int arr[], int size)
{
    int largest = arr[0];
    int second = arr[1];

    if (second > largest)
    {
        int temp = largest;
        largest = second;
        second = temp;
    }

    for (int i = 2; i < size; i++)
    {
        if (arr[i] > largest)
        {
            second = largest;
            largest = arr[i];
        }
        else if (arr[i] > second)
        {
            second = arr[i];
        }
    }

    return second;
}

int main()
{
    int arr[] = {10, 25, 8, 40, 30};
    int size = 5;

    printf("Second Largest = %d", secondLargest(arr, size));

    return 0;
}
```

## Program 2: You are given an 8-bit register represented as an unsigned char. Write a function to: ● Set the 3rd bit (bit index 2). ● Clear the 6th bit (bit index 5). ● Toggle the 1st bit (bit index 0). Return the modified register value. Note: Use bitwise operators only. Avoid loops or conditionals.

```c

#include <stdio.h>

unsigned char modify(unsigned char reg)
{
    reg = reg | (1 << 2);
    reg = reg & ~(1 << 5);
    reg = reg ^ (1 << 0);

    return reg;
}

int main()
{
    unsigned char reg = 0;

    unsigned char result = modify(reg);

    printf("Modified Register = %u\n", result);

    return 0;
}
```
## Program 3:Write a C program to print a pyramid of stars for a given number n. If n = 5, the output should be:
                  *
                 ***
                ******
               *********
             *************
```c

#include <stdio.h>

int main()
{
    int n; 

    printf("Enter a value: ");
    scanf("%d", &n);

    for (int i = 1; i <= n; i++)
    {
        for (int j = 1; j <= n - i; j++)
        {
            printf(" ");
        }

        for (int k = 1; k <= (2 * i - 1); k++)
        {
            printf("*");
        }

        printf("\n");
    }

    return 0;
}
```