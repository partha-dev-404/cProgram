#include <stdio.h>

int main()
{
    int age;
    printf("Enter age: ");
    scanf("%d", &age);
    if (age > 17)
    {
        printf("eligible to vote.");
    }
    else
    {
        printf("not eligible to vote.");
    }

    return 0;
}