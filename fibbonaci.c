#include <stdio.h>
int fibo(int);
int main()
{
    int n,c;
    printf("ENter the number of terms :");
    scanf("%d",&n);
    for(c=0;c<n;c++){printf("%d ",fibo(c));}
    return 0;

}
int fibo(int x)
{

    if (x==0 || x==1)
        return x;
    else 
        return fibo(x-1) + fibo(x-2);
}

