#include <stdio.h>
int main()
{
    double n;
    scanf("%lf",&n);
    int i=1;
    double m=1;
    while((2*m)<n)
    {
        m*=(4*i*i);
        m/=(4*i*i-1);
        i++;
    }
    i--;
    m/=(4*i*i);
    m*=(4*i*i-1);
    i--;
    m*=2;
    printf("%.7f",m);
    printf(" %d",i);
    return 0;
}