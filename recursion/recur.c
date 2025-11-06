#include<bits/stdc++.h>
using namespace std;
/*void star(int n)
{
    if(n==0)
    {
        return;
    }
    cout<<"*";
    n--;
    exer(n);
}*/
/*void printnum(int n)
{
    if(n == 10)
        return;

    printnum(++n);
    cout<<n-1;
}*/
/*void printchar()
{
    static char ch ='z';
    if(ch <'a')
    {
        return;
    }

     cout<<ch;
     --ch;
    printchar();
}*/
/*void printeven(int st,int en)
{
     if(st == en)
    {
        return;
    }
    printeven(st+2,en);
    cout<<st<<" ";
}*/
int main()
{
    int n,st,en;
    scanf("%d",&st , &en);
   // star(n); // star call
    //printnum(n); // print n to 1;
    //printchar();

    // st=st+(st%2);
    //printeven(st,en);

}


// multiplu n1 and n2 without '*'
//one way using reference
#include<bits/stdc++.h>
using namespace std;
void findproduct(int n1,int n2,int &sum)
{
   if(n2 == 0)
   {
       return ;
   }
   sum+=n1;
   findproduct(n1,--n2,sum);
}
int main()
{
    int n2,st,n1,s,ans,sum=0;
    scanf("%d %d",&n1 , &n2);
    findproduct(n1,n2,sum);
    cout<<sum;
}

// other way
int findproduct(int n1,int n2)
{
  if(n2 == 0)
        return 0;
  return n1 + findproduct(n1,--n2);
}
int main()
{
    int n2,st,n1,s,ans,sum=0;
    scanf("%d %d",&n1 , &n2);
    ans =findproduct(n1,n2,sum);
    cout<<ans;
}


//array travesal from right to left#include<bits/stdc++.h>
using namespace std;
void findproduct(int arr[],int n)
{
  static int i = -1;
  if(i == n)
  {
       return ;
  }
  i++;
  findproduct(arr,n);
  cout<<arr[--i];
}
int main()
{
    int n2,st,n1,s,ans,sum=0;
    int arr[5];
    for(int i=0;i<5;i++)
    {
        cin>>arr[i];
    }
    findproduct(arr,5);
}



// gcd of 2 numbers

#include<bits/stdc++.h>
using namespace std;
int reverse_number ( int num1,int num2)
{
    if(num2 == 0)
    {
        return num1;
    }
    reverse_number ( num2, num1%num2);
}
int main()
{
     printf("%d ", reverse_number(40,39));
}

other way of gcd
#include<bits/stdc++.h>
using namespace std;
int reverse_number ( int num1,int num2)
{
    static int g = (num1<num2)?num1:num2;
    if(g == 1)
    {
        return 1;
    }
    if(num1%g == 0 & num2 %g==0)
    {
        return g;
    }
    g--;
    reverse_number ( num1,num2);
}
int main()
{
     printf("%d ", reverse_number(40,20));
}
