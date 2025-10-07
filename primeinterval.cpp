#include <iostream>
#include <cmath>
using namespace std;
int prim(int p)
 {  for(int i=2;i<=int(sqrt(p));i++)
       if(p%i==0) return 0;
  return 1;
}
int main()
{   int a, b, k=0, x=3;
    cin>>a>>b;
    if(a>b){a=a+b;
            b=a-b;
            a=a-b;}
    if (a<=2&&b>=2) k++;
    while(x<=b) {if(x>=a&&x<=b&&prim(x)==1) k++;
                x+=2;}
    cout<<k;
    return 0;
}