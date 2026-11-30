#include<stdio.h>
#include<string.h>
int main(){
    int n,i,j;
    char a[100][20],temp[20];
    printf("Enter the number of strings:");
    scanf("%d",&n);
    printf("Enter strings:");
    for(i=0;i<n;i++){
        scanf("%s",&a[i]);
    }
    for ( i = 0; i < n-1; i++)
    {
        for ( j= 0; j< n-1-i; j++)
        {
            if(strcmp(a[j],a[j+1])>0){
               strcpy(temp,a[j]);
               strcpy(a[j],a[j+1]);
                strcpy(a[j+1],temp);
            }
        }
        
    }
    printf("sorted array:");
    for ( i = 0; i < n; i++)
    {
        printf("\t%s",a[i]);
    }
    return 0;
    
}