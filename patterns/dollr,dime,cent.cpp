#include<iostream>
#include<iomanip>
using namespace std;
int main()
{
    int dollar1=0,dime1=0,cent1=0,dollar2=0,dime2=0,cent2=0,sum1=0,sum2=0,return2=0,sum3=0,yd=0,f2=0;
     int f=0,in=0;
    cout<<"enter dollar 1: ";
    cin>>dollar1;
    cout<<"enter dime 1: ";
    cin>>dime1;
    cout<<"enter cent 1: ";
    cin>>cent1;
    cout<<"enter dollar 2: ";
    cin>>dollar2;
    cout<<"enter dime 2: ";
    cin>>dime2;
    cout<<"enter cent 2: ";
    cin>>cent2;

     sum1=cent1+cent2;
    f=sum1/10;
    in=sum1-(10*f);//op

    sum2=f+dime1+dime2;
    yd=sum2/10;
    f2=sum2-(10*yd);//op

    sum3=yd+dollar1+dollar2;
    cout<<endl<<endl;
    cout<<setw(2)<<dollar1<<" dollar "<<dime1<<" dime "<<cent1<<" cent "<<endl;
    cout<<setw(2)<<dollar2<<" dollar "<<dime2<<" dime "<<cent2<<" cent "<<endl;
    cout<<"------------"<<endl;
    cout<<setw(2)<<sum3<<" dollar "<<f2<<" dime "<<in<<" \' "<<endl;


    return(0);
}
