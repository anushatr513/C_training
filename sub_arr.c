#include <stdio.h>
#include <stdlib.h>
int sub_arr (int arr[], int n)
{
    int sub = arr[0]-arr[n-1];
    return abs(sub);
}
void main()
{
    int arr[6] = {22,33,44,55,66,77};
    int n = 6;
    printf("%d",sub_arr(arr,n));
}