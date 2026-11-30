#include <stdio.h>
#include<string.h>
int main(){
    char a[100][20],temp[20];
    int i,j,n,min;
    printf("Enter the number of elements:");
    scanf("%d",&n);
    printf("Enter elements:");
    for ( i = 0; i < n; i++)
    {
        scanf("%s",&a[i]);
    }
    for ( i = 0; i < n-1; i++)
    {
        min=i;
        for ( j = i+1; j < n; j++)
        {
            if(strcmp(a[j],a[min])<0){
                strcpy(temp,a[min]);
                strcpy(a[min],a[j]);
                strcpy(a[j],temp);
            }
        }
        
    }
    printf("Sorted array :");
    for ( i = 0; i < n; i++)
    {
        printf("\t%s",a[i]);

    }
    return 0;
}