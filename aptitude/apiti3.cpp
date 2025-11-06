//Eight children.  Split amount  X.

//X % 2 = 1 Rs.  ;  X % 3 = 1 Rs.  ;
//X % 4 = 1 Rs.  ; and so on
//X % 8 = 1 Rs.
#include<iostream>
using namespace std;
int main()
{


   int amount = 4,i = 0 , j = 0 , n = 0,count = 0;


   while(amount!=0)
   {


       if((amount % 2 == 1) && (amount % 3 == 1) && (amount % 4 == 1) && (amount % 5 == 1) && (amount % 6 == 1) && (amount % 7 == 1) && (amount % 8 == 1))
       {
           count = 1 ;
           break  ;
       }

       amount++;
   }

   if(count == 1)
   {
       cout<< "the amt is "<<  amount  ;
   }


    cout<< amount <<" % 2 = "<<amount%2<<endl;
    cout<< amount <<" % 3 = "<<amount%3<<endl;
    cout<< amount <<" % 4 = "<<amount%4<<endl;
    cout<< amount <<" % 5 = "<<amount%5<<endl;
    cout<< amount <<" % 6 = "<<amount%6<<endl;
    cout<< amount <<" % 7 = "<<amount%7<<endl;
    cout<< amount <<" % 8 = "<<amount%8<<endl;


    return ( 0 );
}
