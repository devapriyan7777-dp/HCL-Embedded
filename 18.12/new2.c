int add(int a, int b)
{
    return a + b;
}

int (*ptr)(int, int) = add;

printf("%d", ptr(5, 10));