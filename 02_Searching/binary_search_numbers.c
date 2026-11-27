#include<stdio.h>
int main(){
    int i,a[100],found=0,key,n,low=0,high,mid;
    printf("Enter array size:");
    scanf("%d",&n);
    printf("Enter elements in ascending order:");
    for ( i = 0; i < n; i++)
    {
        scanf("%d",&a[i]);
    }
    printf("Enterr element to search:");
    scanf("%d",&key);
    high=n-1;
    while(low<=high){
        mid=(low+high)/2;
        if(a[mid]==key){
            printf("Element found at %d",mid+1);
            found=1;
            break;
        }
        else if (key<a[mid])
        {
            high=mid-1;
        }
        else{
            low=mid+1;
        }
    }
    if(found=0){
        printf("Element not found");
    }
    return 0;
}