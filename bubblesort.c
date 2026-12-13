#include <stdio.h>
void bubblesort(int x,int y[])
{
    int temp;
    for (int i = 0; i < x - 1; i++)
    {
        for (int j = 0; j < x - 1 - i; j++)
        {
            if (y[j] < y[j + 1])
            {
                temp = y[j];
                y[j] = y[j + 1];
                y[j + 1] = temp;
            }
        }
    }
    printf("marks of students in decreasing order:\n");

    for (int i = 0; i < x; i++)
    {
        printf("%d ", y[i]);
    }
    printf("\n");

    printf("maximum and minimum mark:\n");

    
    printf(" maximum marks is %d\n", y[0]);
    printf("minimum marks is %d\n", y[x-1]);
    
}
int main()
{

    int n, mark[100];
    int temp;

    printf("enter number of students:\n");
    scanf("%d", &n);

    printf("enter marks of students:\n", &mark);
    for (int i = 0; i < n; i++)
    {
        scanf("%d", &mark[i]);
    }

    bubblesort(n,mark);
    
    return 0;
}