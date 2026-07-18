#include <stdio.h>
int * get(int arr[],int index)
{
    return &arr[index];
}
int main()
{
    int a=0;
    int* p=&a;
    *p=1;
    int arr[]={1,2,3,4,5};
    p=arr;
    int w=*(p+1); 
    int* o=get(arr,2);
    int d[3][5]=
    {
        {1,2,3,8},
        {3,4,5,7},
        {4,5,6,7},
    };
    int (*pd)[4]=&d[0];
    pd=1,2,3,8;
    pd=3,4,5,7;

}