//How many number between 20 to 120 which are divisible by 9?

#include<iostream>
using namespace std;
int main()

{
    int i = 0, count = 0 ;
   for( i = 20 ; i <= 120 ; ++i )
   {
       if((i % 9)== 0)
       {
           count++ ;
       }

   }

   cout << " The number between 20 to 120 which are divisible  by 9 is " << count << endl ;
   return( 0 ) ;
}
