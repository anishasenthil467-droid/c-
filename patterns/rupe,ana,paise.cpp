#include<iostream>
#include<iomanip>
using namespace std;
int main()
{
    int rup1=0,anna1=0,pais1=0,rup2=0,anna2=0,pais2=0,sum1=0,sum2=0,return2=0,sum3=0,yd=0,f2=0;
     int f=0,in=0;
    cout<<"enter rupe 1: ";
    cin>>rup1;
    cout<<"enter annas 1: ";
    cin>>anna1;
    cout<<"enter paise 1: ";
    cin>>pais1;
    cout<<"enter rupe 2: ";
    cin>>rup2;
    cout<<"enter annas 2: ";
    cin>>anna2;
    cout<<"enter paise 2: ";
    cin>>pais2;

     sum1=pais1+pais2;
    f=sum1/12;
    in=sum1-(12*f);//op

    sum2=f+anna1+anna2;
    yd=sum2/16;
    f2=sum2-(16*yd);//op

    sum3=yd+rup1+rup2;
    cout<<endl<<endl;
    cout<<setw(2)<<rup1<<" rupe "<<anna1<<" annas "<<pais1<<" paise "<<endl;
    cout<<setw(2)<<rup2<<" rupe  "<<anna2<<" annas" <<pais2 <<" paise "<<endl;
    cout<<"-------------"<<endl;
    cout<<setw(2)<<sum3<<" rupe "<<f2<<" annas "<<in<<" paise "<<endl;


    return(0);
}
