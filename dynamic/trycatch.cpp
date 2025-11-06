#include<iostream>
#include<stdexcept>
using namespace std;
int main()
{
    int num = 0 , deno = 0;
    cout<<"\n Numerator: ";
    cin>>num;
    cout<<"\n Denominator: ";
    cin>>deno;
    try
    {
       if(deno == 0)
          throw runtime_error("dividion by 0 is not allowed ");  // run time error can be thrown
       cout<<"\n Answer = "<<num/deno;  // if deno is not 0 then this will be displayed.
    }
    catch(const exception &e)
    {
       cerr<<"exception "<<e.what();
    }

    return(0);
}
