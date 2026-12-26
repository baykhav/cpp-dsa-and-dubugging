#include <iostream>


int main()
{

    // This program takes union of sorted arrays in m+n time
    // time complexity of 0(n)

    int arr1[] = {3,4,5,6,10};
    int arr2[] = {2,4,5,7,12};

    int union_array[20];

    int i = 0;
    int j = 0;
    int k = 0;

    while(i < sizeof(arr1)/sizeof(int) && j < sizeof(arr2)/sizeof(int))
    {
        if(arr1[i] > arr2[j]) { union_array[k] = arr2[j]; j++; k++; }
        else if(arr1[i] < arr2[j]) { union_array[k] = arr1[i]; i++; k++; }
        else { union_array[k] = arr1[i]; i++;j++;k++;}
    }

    while (i < sizeof(arr1)/sizeof(int))
    {
        union_array[k++] = arr1[i++];
    }

    while (j < sizeof(arr2)/sizeof(int))
    {
        union_array[k++] = arr2[j++];
    }


    for(int r = 0; r < k ; r++)
    {
        printf("%d ",union_array[r]);
    }

    // This program doesn't check for a edge case where both elements in a array are same
}