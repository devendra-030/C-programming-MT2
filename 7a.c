#include<stdio.h>
int main()
{
    int arr[20], n, i, sum = 0;
    float avg;
    printf("Write the no. of elements of arry = ");
    scanf("%d",&n);

    printf("Write the elements \n");
    for(i=0;i<n;i++)
    {
        scanf("%d",&arr[i]);
        sum = sum + arr[i];
    }
    printf("sum of elements = %d",sum);
    avg = (float)sum/n;
    printf("the avg of elements = %f",avg);

    return 0;
}