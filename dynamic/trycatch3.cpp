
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
          throw '-';   // a character can be thrown
    }
    catch(char x)
    {
       cout<<x <<"is not allowed" ;
    }

     cout<<"\n the default age assigned is 15 ";

    return(0);
}
