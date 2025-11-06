#include<iostream>
#include<iomanip>
using namespace std;

int main()
{
    int feet1=0,inch1=0,yard1=0,feet2=0,inch2=0,yard2=0,n=2,return1=0,sum1=0,sum2=0,return2=0,sum3=0,yd=0,f2=0;
     int f=0,in=0;
    cout<<"enter yard 1: ";
    cin>>yard1;
    cout<<"enter feet 1: ";
    cin>>feet1;
    cout<<"enter inch 1: ";
    cin>>inch1;
    cout<<"enter yard 2: ";
    cin>>yard2;
    cout<<"enter feet 2: ";
    cin>>feet2;
    cout<<"enter inch 2: ";
    cin>>inch2;

    sum1=inch1+inch2;
    f=sum1/12;
    in=sum1-(12*f);//op

    sum2=f+feet1+feet2;
    yd=sum2/3;
    f2=sum2-(3*yd);//op

    sum3=yd+yard1+yard2;
    cout<<endl<<endl;
    cout<<setw(2)<<yard1<<" Y "<<feet1<<" \" "<<inch1<<" \' "<<endl;
    cout<<setw(2)<<yard2<<" Y "<<feet2<<" \" "<<inch2<<" \' "<<endl;
    cout<<"  -------------"<<endl;
    cout<<setw(2)<<sum3<<" Y "<<f2<<" \" "<<in<<" \' "<<endl;
    return(0);
}
