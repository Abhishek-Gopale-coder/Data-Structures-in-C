#include<stdio.h>
int a[100],n;
void create(){
    int i;
    printf("Enter the nnumber of elements:\n");
    scanf("%d",&n);
    printf("Enter array elements:\n");
    for ( i = 0; i < n; i++)
    {
        scanf("%d",&a[i]);
    }
    
}
void display(){
    int i;
    printf("Array elements:\n");
    for ( i = 0; i < n; i++)
    {
        printf("%d\t",a[i]);

    }
    
}
void insert(){
    int i,pos,ele;
    printf ("Enter position:\n");
    scanf("%d",&pos);
    printf ("Enter element:\n");
    scanf("%d",&ele);
    for ( i = n; i >= pos; i--)
    {
        a[i]=a[i-1];
    }
    a[pos-1]=ele;
    n++;

}
void delete(){
    int pos,i;
    printf("Enter position to delete:\n");
    scanf("%d",&pos);
    for(i=pos-1;i<n;i++){
        a[i]=a[i+1];
    }
    n--;
}
int main(){
    int ch;
    create();
    do{
        printf("\n----------MENU-----------\n");
        printf("1.Display\n");
        printf("2.Insert\n");
        printf("3.Delete\n");
        printf("4.End\n");
        scanf("%d",&ch);
        switch(ch){
            case 1:
                display();
                break;
            case 2:
                insert();
                break;
            case 3:
                delete();
                break;
            case 4:
                printf("end successful");
                break;
            default:
                printf("Invalid choice");

        }
    }while(ch!=4);
    return 0;
}