#include <stdio.h>

#define SQUARE(x)           ((x) * (x))
#define SIZEOF(var)         ((char*)(&var + 1) - (char*)(&var))


int main()
{
    float number = 10.50f;
    int arr[] = {10,20,30,40,50};

    printf("The square of number %f is %f \n",number,SQUARE(number));

    printf("The size of the array is : %d \n",SIZEOF(arr));


}