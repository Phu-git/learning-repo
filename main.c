#include <stdio.h>
#include <math.h>

int sphenic(int n)
{
    int res=0;

    for(int i=2;i<=sqrt(n);i++)
    {
        int cnt=0;

        while(n%i==0)
        {
            ++cnt;
            n/=i;
        }

        if(cnt>=2) return 0;
        if(cnt==1) ++res;
    }

    if(n!=1) ++res;
    return res==3;
}

int main() 
{
    int t;
    if(scanf("%d",&t)!=1||!(1<=t&&t<=100)) return 0;

    for(int i=0;i<t;i++)
    {
        int n;
        if(scanf("%d",&n)!=1||!(1<=n&&n<=10000)) return 0;
        if(sphenic(n)) printf("Sphenic number!\n");
        else printf("Not a sphenic number!\n");
    }
    
    return 0;
}