#include<stdlib.h>
#include<stdio.h>
int main()
{
    int *parr;  // here no int array itself but memory is allocted for every object
    int n = 0, num = 0;

    printf(" no of array elements "); // 5 dont use malloc
    scanf("%d",&num);

    parr = calloc(num,sizeof(num));
    for(int i = 0; i< num ; i++)
    {
        printf("\n element %d :",i+1);
        scanf("%d",&parr[i]);
    }

    printf("\n printing array");
    for(int i = 0; i< num ; i++)
    {
        printf("\n element %d :  ",i+1);
        printf("%d ",parr[i]) ;
    }
    return(0);
}
