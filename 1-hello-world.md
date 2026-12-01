

# 1. Basic C Programs

## Program 1: Hello World

```c
#include <stdio.h>

int main()
{
    printf("Hello World");
    return 0;
}
```

## Output

```text
Hello World
```

---

## Program 2: Addition

```c
#include <stdio.h>

int main()
{
    int a = 10, b = 20;
    printf("%d", a + b);
    return 0;
}
```

## Output

```text
30
```

---

## Program 3: Even or Odd

```c
#include <stdio.h>

int main()
{
    int n = 10;

    if (n % 2 == 0)
        printf("Even");
    else
        printf("Odd");

    return 0;
}
```

## Output

```text
Even
```
