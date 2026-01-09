#include<stdio.h>


int main()
{
    int arr[100],a,i,j=0;

    printf("Enter Quantity = ");
    scanf("%d",&a);

    printf("Enter the value = ");
    for(i=0;i<a;i++)
    {
        scanf("%d",&arr[i]);
    }

    al_amin:

    if(j<a)
    {
        printf("%d",arr[j]);
        j++;
        printf("\n\n");
        goto al_amin;

    }
    


    return 0;
}