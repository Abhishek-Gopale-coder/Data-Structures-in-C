#include<stdio.h>
#include<string.h>
int main(){
    int i,n,found=0,low=0,high,mid;
    char key[20],a[100][20];
    printf("Enter size:");
    scanf("%d",&n);
    printf("Enter strings in alphabetical order:");
    for ( i = 0; i < n; i++)
    {
        scanf("%s",&a[i]);
    }
    printf("Enter the string to search:");
    scanf("%s",&key);
    high=n-1;
    while(low<=high){
        mid=(low+high)/2;
        if(strcmp(a[mid],key)==0){
            printf("Element found at postion %d with index %d",mid+1,mid);
            found=1;
            break;
        }
        else if(strcmp(key,a[mid])<0){
            high=mid-1;
        }
        else{
            low=mid+1;
        }

    }
    if(found==0){
        printf("Element not found");

    }
    return 0;

}