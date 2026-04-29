#include <stdio.h>
#include <time.h>
#include <math.h>

void work(int n)
{
    volatile double x = 0;
    for (int i = 0; i < n; i++)
    {
        x += log(n + 1);
    }
}

void T(int n)
{
    if (n <= 1)
        return;

    T(n / 2);
    T(n / 2);

    work(n);  
}

int main()
{
    int sizes[] = {500, 1000, 2000, 4000, 8000};
    int len = sizeof(sizes) / sizeof(sizes[0]);

    printf("Input Size\tExecution Time (seconds)\n");

    for (int i = 0; i < len; i++)
    {
        clock_t start = clock();
        T(sizes[i]);
        clock_t end = clock();

        double time_taken = (double)(end - start) / CLOCKS_PER_SEC;
        printf("%d\t\t%f\n", sizes[i], time_taken);
    }

    return 0;
}
