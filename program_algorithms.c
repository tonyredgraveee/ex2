#include <stdio.h>
#include <math.h>
#include <time.h>


// последовательный Фибоначчи
int fibonacci(int n)
{
    if (n == 0) return 0;
    if (n == 1) return 1;

    int f0 = 0;
    int f1 = 1;
    int f;

    for(int i = 2; i <= n; i++)
    {
        f = f0 + f1;
        f0 = f1;
        f1 = f;
    }

    return f1;
}


// рекурсивный Фибоначчи
int fibonacci_rec(int n)
{
    if(n == 0) return 0;
    if(n == 1) return 1;

    return fibonacci_rec(n-1) + fibonacci_rec(n-2);
}


// вычисление числа π
double calc_pi(int n)
{
    double x = 0;

    for(int i = n; i >= 1; i--)
    {
        x = (i * i) / (1 + x);
    }

    return 2 + 2 / (1 + x);
}


// максимум из n чисел
int max_element(int n)
{
    int x;
    int max;

    printf("Введите число: ");
    scanf("%d",&max);

    for(int i = 2; i <= n; i++)
    {
        printf("Введите число: ");
        scanf("%d",&x);

        if(x > max)
            max = x;
    }

    return max;
}


int main()
{
    int n;

    // ---------------- Фибоначчи ----------------

    printf("Введите n для Фибоначчи: ");
    scanf("%d",&n);

    // последовательный вариант
    clock_t start1 = clock();
    int f1 = fibonacci(n);
    clock_t finish1 = clock();

    printf("Fibonacci последовательный: %d\n", f1);
    double elapsed1 = (double)(finish1 - start1) / CLOCKS_PER_SEC;
    printf("Время выполнения: %e сек.\n\n", elapsed1);


    // рекурсивный вариант
    clock_t start2 = clock();
    int f2 = fibonacci_rec(n);
    clock_t finish2 = clock();

    printf("Fibonacci рекурсивный: %d\n", f2);
    double elapsed2 = (double)(finish2 - start2) / CLOCKS_PER_SEC;
    printf("Время выполнения: %e сек.\n\n", elapsed2);


    // ---------------- π ----------------

    printf("Введите количество итераций для π: ");
    scanf("%d",&n);

    clock_t start3 = clock();
    double pi = calc_pi(n);
    clock_t finish3 = clock();

    printf("π ≈ %lf\n", pi);

    double elapsed3 = (double)(finish3 - start3) / CLOCKS_PER_SEC;
    printf("Время выполнения: %e сек.\n\n", elapsed3);


    // ---------------- максимум ----------------

    printf("Введите количество чисел: ");
    scanf("%d",&n);

    clock_t start4 = clock();
    int max = max_element(n);
    clock_t finish4 = clock();

    printf("Максимальный элемент: %d\n", max);

    double elapsed4 = (double)(finish4 - start4) / CLOCKS_PER_SEC;
    printf("Время выполнения: %e сек.\n", elapsed4);

    return 0;
}
