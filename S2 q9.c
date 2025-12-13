#include <stdio.h>
int main()
{
    char *arr[5] = {
         "Rohini",
         "Shruti",
         "Heena",
         "Priya",
         "Divya"};

    for (int i = 0; i < 5; i++)
    {printf("%s\n",*(arr+i));
    }
}