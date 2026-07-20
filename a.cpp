#include<iostream>
using namespace std;
int max(int a,int b);
int main()
{
   int a=60;
   int b=13;
   cout<<max(a,b);

cout<<"hello world";


   return 0;
}


int max(int a, int b)
{int temp;
        if(a>b) temp=a;
        else temp=b;

        return temp;
}
