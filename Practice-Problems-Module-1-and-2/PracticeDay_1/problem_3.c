#include <stdio.h>

int main()
{
    int a;
    
    scanf("%d", &a);

    int remainder = a % 2; 

    if (remainder == 0)
    {
        printf("even");
    }
else 
{
    printf("odd");
}

    return 0;
}