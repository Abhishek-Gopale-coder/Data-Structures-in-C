#include<stdio.h>
#include<string.h>
int main(){
    char str[100][20],key[20];
    int i,n,found=0;
    printf("Enter the size of an array:");
    scanf("%d",&n);
    printf("Enter string:");
    for ( i = 0; i < n; i++)
    {
        scanf("%s",&str[i]);
    }
    printf("Enter the string to search:");
    scanf("%s",&key);
    for ( i = 0; i < n; i++)
    {
        if(strcmp(str[i],key)==0)
        {
            printf("String found at position %d",i+1);
            found=1;
            break;
        }
    }
    if(found==0)
    {printf("string not found");}
    return 0;
}