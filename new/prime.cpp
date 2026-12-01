#include<iostream>
using namespace std;
int main()
{
    int n,i,j,c=0;
    cin>>n;
    for (i=2; i<=n; i++)
    {
      // add this line
      c = 0;
      for (j=2; j<i; j++)
      {
          if (i%j==0)
          c++;
      }  
      if (c==0)
      cout <<i <<" ";
    }
    return 0;
}

