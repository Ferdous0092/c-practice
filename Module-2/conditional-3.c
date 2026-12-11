#include <stdio.h>
int main ()
 {
    int tk;
    scanf("%d", &tk);
    if (tk >= 5000)
    {
        printf("Trip to Hamburg");
    }

    else if (tk >= 10000)

    {
        printf("Trip to Munich");
    }

    else if (tk >= 5)
    {
        printf("Eat Pommes");
    }

    else {
        printf("No Food");
    }
     return 0; 
}