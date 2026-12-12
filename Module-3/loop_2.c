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


// Challenge: Sensor check
// You’re testing 12 sensors, numbered 1 through 12. Use one for loop to go through them in order.
// - If the sensor number is a multiple of 4, print Check sensor in place of its number.
// - For every other sensor, print its number.
// - After the loop, print how many sensors were flagged. Have your program count them as it goes.
// Expected output:
// 1
// 2
// 3
// Check sensor
// 5
// 6
// 7
// Check sensor
// 9
// 10
// 11
// Check sensor
// Total checks: 3


#include <stdio.h>

#include <stdio.h>

int main()
{
    int i;
    int checks = 0;

    for (i = 1; i <= 12; i = i + 1)
    {
        if (i % 4 == 0)
        {
            printf("Check sensor\n");
            checks = checks + 1;
        }
        else
        {
            printf("%d\n", i);
        }
    }

    printf("Total checks: %d\n", checks);

    return 0;
}