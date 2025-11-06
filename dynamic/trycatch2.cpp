#include<iostream>
#include<stdexcept>
using namespace std;
int main()
{
    int age = 0 , deno = 0;
    cout<<"\n Age: ";
    cin>>age;

    try
    {
       if( age < 0)
          throw age;   // age[integer] can be thrown
    }
    catch(int age)
    {
       cout<<"negative value is not allowed ";
    }

     cout<<"\n the default age assigned is 15 ";

    return(0);
}
