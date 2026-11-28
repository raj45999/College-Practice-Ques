/*THis is a file for pattern questions of c from college*/
#include <stdio.h>
int que1();
int que2();
int que3();
int que4();
int que5();
int que6();
int que7();
int que8();
int que9();
int que10();
int que11();
int que12();
int main()
{
    que12();
    return 0;
}
// que 1
int que1()
{   
    int n,c,j;
    printf("ENter the number of lines :");
    scanf("%d",&n);
    for(c = 1;c<=n;c++)
    {
        for(j=1;j<=c;j++)
        {
            printf("*");
        }
        printf("\n");
    }
 return 0;
}

// que 2
int que2()
{   
    int n,c,j;
    printf("ENter the number of lines :");
    scanf("%d",&n);
    for(c = n;c>=1;c--)
    {
        for(j=1;j<=c;j++)
        {
            printf("*");
        }
        printf("\n");
    }
 return 0;
}

// que 3
int que3()
{   
    int n,c,j,k;
    printf("ENter the number of lines :");
    scanf("%d",&n);
    for(c = n;c>=1;c--)
    {
        for(j=1;j<=c-1;j++)
        {
            printf(" ");
        }
        for(k=1;k+j<=n+1;k++)
        {
            printf("*");
        }
           printf("\n");
    }
 return 0;
}

// que 4
int que4()
{   
    int n,c,j,k;
    printf("ENter the number of lines :");
    scanf("%d",&n);
    for(c = n;c>=1;c--)
    {
        for(j=1;j<=c;j++)
        {
            printf("*");
        }
        for(k=1;k+j<=n;k++)
        {
            printf(" ");
        }
           printf("\n");
    }
 return 0;
}

// que 5
int que5()
{   
    int n,c,j,k;
    printf("ENter the number of lines :");
    scanf("%d",&n);
    for(c=1;c<=n;c++)
    {
        for(j=1;j<c;j++)
        {
        printf(" ");
        }
        for(k=1;k+j<=n+1;k++)
        {
            printf("*");
        }
        printf("\n");
    }
    return 0;
}

// que 6
int que6()
{   
    int n,c,j,k;
    printf("ENter the number of lines :");
    scanf("%d",&n);
    for(c=1;c<=n;c++)
    {
        for(j=1;j<=c;j++)
        {
        printf("1");
        }
        printf("\n");
    }
    return 0;
}

// que 7
int que7()
{   
    int n,c,j,k;
    printf("ENter the number of lines :");
    scanf("%d",&n);
    for(c=1;c<=n;c++)
    {
        for(j=1;j<=c;j++)
        {
        printf("%d",c);
        }
        printf("\n");
    }
    return 0;
}

// que 8
int que8()
{   
    int n,c,j,k;
    printf("ENter the number of lines :");
    scanf("%d",&n);
    for(c=1;c<=n;c++)
    {
        for(j=1;j<=c;j++)
        {
        printf("%d",j);
        }
        printf("\n");
    }
    return 0;
}


// que 9
int que9()
{   
    int n,c,j,k=1;
    printf("ENter the number of lines :");
    scanf("%d",&n);
    for(c=1;c<=n;c++)
    {
        for(j=0;j<c;j++)
        {
        printf("%d ",k%2);
        k++;
        }
        printf("\n");
    }
    return 0;
}

// que 10
int que10()
{   
    int n,c,j;
    char k=65;
    printf("ENter the number of lines :");
    scanf("%d",&n);
    for(c=1;c<=n;c++)
    {
        for(j=0;j<c;j++)
        {
        printf("%c ",k++);
        }
        printf("\n");
    }
    return 0;
}

// que 11
int que11()
{   
    int n,c,j;
    char k=65;
    printf("ENter the number of lines :");
    scanf("%d",&n);
    for(c=1;c<=n;c++)
    {
        for(j=0;j<c;j++)
        {
        printf("%c ",k+j);
        }
        printf("\n");
    }
    return 0;
}
// que 12
int que12()
{   
    int n,c,j,a=0;
    char k=65;
    printf("ENter the number of lines :");
    scanf("%d",&n);
    for(c=1;c<=n;c++)
    {
        for(j=4;j>=c;j--)
        {
        printf(" ");
        }
        for(k=1;k<=c+a;k++)
        {
        printf("*");
        }
        a++;
        printf("\n");
    }
    return 0;
}
