#include <stdio.h>
int main ()
 {
    int tk;
    scanf("%d", &tk);
    if (tk >= 5000)
    {
        printf("Trip to Hamburg\n");

        if (tk >= 10000)
        {
        printf("Trip to Munich?");
        }
        else {
            printf("Come Back");
        }
        
    }
    else {
        printf("Stay at Home");
    }


     return 0; 
}