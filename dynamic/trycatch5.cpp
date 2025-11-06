#include<iostream>
#include<math.h>
using namespace std;
int main()
{
    int s1,s2,s3,area,s,sqrtarea;
    cout<<"side 1 : ";
    cin>>s1;
    cout<<"side 2 : ";
    cin>>s2;
    cout<<"side 3 : ";
    cin>>s3;
    s = (s1+s2+s3)/2;
    area = (s*(s-s1)*(s-s2)*(s-s3));
    sqrtarea=sqrt(area);
    try
    {
        if(area <= 0)
            throw runtime_error("invalid sides");
        cout<<"\n The area of triangle is "<<sqrtarea;
    }
    catch(const exception &e)
    {
        cout<<e.what();
    }
    return(0);
}
