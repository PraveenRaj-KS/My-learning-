#include <stdio.h>
int main()
{
    int a[10],n,max;
    int *pa = a;
    printf("Enter the number of elements: ");
    scanf("%d", &n);
    printf("Enter the elements: ");
    for(int i=0; i<n; i++)
    {
        scanf("%d", (pa+i));
    }
    max = *(pa+0);
    for(int i=1; i<n; i++)
    {
      if(*(pa+i) > max)
      {
          max = *(pa+i);
      }
    }
    printf("the largest element is %d",max);
    return 0;
}