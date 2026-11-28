#include <stdio.h>
int main(){
    int a[100],n,key,found=0;
    printf("Enter size of the array:");
    scanf("%d",&n);
    printf("Enter array elements:");
    for (int i = 0; i < n; i++)
    {
        scanf("%d",&a[i]);
    }
    printf("Enter element to search:");
    scanf("%d",&key);
    for (int i = 0; i < n; i++)
    {
        if(key==a[i])
        {
            found=1;
            printf("Element found at %d index",i);
            break;
        }

    }
    if(!found)
    printf("Element not foumd");

    
    
}