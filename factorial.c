#include <stdio.h>
int fact(int);
int main()
{
    int n;
    printf("Enter the number:");
    scanf("%d",&n);
    printf("%d",fact(n));
}
int fact(int x)
{ 
    if(x==1)
    return 1;
    else 
    return x*fact(x-1);

}