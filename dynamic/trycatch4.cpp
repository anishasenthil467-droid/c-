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
          throw '-';
       if(age == 0)
          throw age;
    }
    catch(...) // accepts everything , whateever is given in try block
    {
       cout<<age <<" is not allowed as age" ;
    }

     cout<<"\n the default age assigned is 15 ";
    return(0);
}
