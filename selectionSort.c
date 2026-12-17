#include <stdio.h>

void selectionSort(int arr[],int n)
{
    for(int i = 0; i<n;i++)
    {
        int mid_ind = i;
        for(int j = i; j < n;j++)
        {
            if(arr[j] < arr[mid_ind])
            {
                mid_ind = j;
            }
        }

    int temp = arr[mid_ind];
    arr[mid_ind] = arr[i];
    arr[i] = temp;
    }
}

void main()
{
    int n;
    printf("Enter the size of the array:");
    scanf("%d",&n);
    int arr[n];
    
    for(int i = 0; i<n;i++)
        scanf("%d",&arr[i]);
    
    selectionSort(arr,5);

    for(int i = 0; i<5; i++)
        printf("%d ", arr[i]); 
}