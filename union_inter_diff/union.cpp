#include <iostream>


int main()
{
    int arr1[] = {3,5,10,4,6};
    int arr2[] = {12,4,7,2,5};
    int union_array[20];


    int count = sizeof(arr1)/sizeof(int);

    // taking union of them


    // copying arr1 to union_array

    for(int i = 0 ; i < (sizeof(arr1)/sizeof(int)) ; i++)
    {
        union_array[i] = arr1[i];
    }

    // comparing and copying arr2 to union_array

    for(int j = 0 ; j < ((sizeof(arr2)/sizeof(int))) ; j++)
    {
        int yes = 0;

        for(int k = 0 ; k < ((sizeof(arr2)/sizeof(int))) ; k++)
        {
            if(arr2[j] == union_array[k])
            {
                yes++;
                break;
            }
        }

        if(yes == 0)
        {
            union_array[count] = arr2[j];
            count++;
        }
    }

    // printing the merged array

    for(int i = 0 ; i < count ; i++)
    {
        printf("%d ",union_array[i]);
    }

}