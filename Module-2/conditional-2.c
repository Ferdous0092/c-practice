
#include <stdio.h>
int main ()
 {
    int tk;
    scanf("%d", &tk);
    if (tk >= 100)
    {
        printf("Eat Pizza");
    }

    else if (tk >= 10)

    {
        printf("Eat Döner");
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