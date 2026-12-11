#include<stdio.h>
int main()
{
    int a, b, sum, mns, mlt;
    float dvd; 
    scanf("%d %d", &a, &b, &sum, &mns, &mlt, &dvd);
    sum = a+b; 
    mns = a-b;
    mlt = a*b;
    dvd = a*1.0/b;

    printf("%d+%d = %d\n", a, b, sum);
    printf("%d-%d = %d\n", a, b, mns);
    printf("%d*%d = %d\n", a, b, mlt);
    printf("%d/%d = %.2f", a, b, dvd);


    // printf("%d\n%d\n%d\n%0.2f", sum, mns, mlt, dvd);
    return 0;

    
}