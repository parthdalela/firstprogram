#include<stdio.h>
int fibonacci(int n);
int main()
 {  
   printf("%d",fibonacci(9));
    return 0;
}
int fibonacci(int n)
{   if(n==0)
    {
       return 0;  
    }
    if(n==1)
    {
       return 1;
    }

  int fb1=fibonacci(n-1);
    int fb2=fibonacci(n-2);
    int fb=fb1+fb2;
    //printf("fib of %d is : %d\n",n,fb);
    return fb;
}