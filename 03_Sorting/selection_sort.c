#include<stdio.h>
int main(){
    int a[100],i,temp,j,n,min;
    printf("Enter the number of elements:");
    scanf("%d",&n);
    printf("Enter elements:");
    for ( i = 0; i < n; i++)
    {
        scanf("%d",&a[i]);
    }
    for ( i = 0; i < n-1; i++)
    {
        min=i;
        for ( j = i+1; j < n; j++)
        {
            if(a[j]<a[min]){
                temp=a[min];
                a[min]=a[j];
                a[j]=temp;
            }
        }
        
    }
    printf("Sorted array :");
    for ( i = 0; i < n; i++)
    {
        printf("\t%d",a[i]);

    }
    return 0;
}