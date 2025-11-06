
#include<iostream>
using namespace std;
int main()
{

     int  count = 0 , i = 0 , choco = 0;


     for( choco = 7;choco < 500 ; choco += 7)
     {

            if((choco % 2 != 0) && (choco % 2 == 1) && (choco % 3 == 2) && (choco % 4 == 3) && (choco % 5 == 4) && (choco % 6 == 5))
            {
                break;
            }


     }

     cout << "the choco are "<< choco;

     return ( 0 );



}
