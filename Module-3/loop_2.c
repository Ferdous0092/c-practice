// #include <stdio.h>

// int main()
// {
//    int i;
//    for (i=1;i<=5;i=i+1)
//    {
//     printf("%d\n", i);
//    } 

//     return 0;
// }



// #include <stdio.h>

// int main()
// {
//    int i;
//    for (i=1;i<=20;i=i+2)
//    {
//     printf("%d\n", i);
//    } 

//     return 0;
// }


// #include <stdio.h>

// int main()
// {
//    int i;
//    for (i=10;i>=1;i=i-1)
//    {
//     printf("%d\n", i);
//    } 

//     return 0;
// }




// #include <stdio.h>

// int main()
// {
//    int i;
//    for (i=19;i>=7;i=i-2)
//    {
//     printf("%d\n", i);
    
//    } 
//    printf("Get ready!\n");

//    for (i=3;i>=1;i=i-2)
//      {
//     printf("%d\n", i);
    
//    }
//    printf("Lift off!");

//     return 0;
// }



// //Q. Challenge: Rocket countdown 🚀
// Take your odd-number loop and turn it into a countdown. Print the odd numbers between 1 and 20 from largest to smallest. When you reach 5, print Get ready! in its place. After the countdown ends, print Lift off!

// Your output should look like this:
// 19
// 17
// 15
// 13
// 11
// 9
// 7
// Get ready!
// 3
// 1
// Lift off!



// #include <stdio.h>

// int main()
// {
//     int i;

//     for (i = 19; i >= 1; i = i - 2)
//     {
//         if (i == 5)
//         {
//             printf("Get ready!\n");
//         }
//         else
//         {
//             printf("%d\n", i);
//         }
//     }

//     printf("Lift off!\n");

//     return 0;
// }





#include <stdio.h>

int main()
{
    int i;

    for (i = 1; i <= 12; i = i + 1)
    {
        if (i%4 == 0)
        {
            printf("Check Sensor\n");
        }
        else
        {
            printf("%d\n", i);
        }
    }

    
    
    printf("Lift off!\n");

    return 0;
}