//Chocolates   X ?

//X % 2 = 1  ;  X % 3 = 2 ;
//X % 4 = 3  ;  and so on
//X % 7 = 0 ;

#include<iostream>
using namespace std;
int main()
{

    int choco = 2 , count = 0;

    while(choco != 0)
    {
         if((choco % 2 == 1) && (choco % 3 == 2) && (choco % 4 == 3) && (choco % 5 == 4) && (choco % 6 == 5) && (choco % 7 == 0))
         {
             count = 1;
             break;
         }

         choco++;
    }

    if( count == 1)
    {
        cout<< "the chocos are  "<< choco<<endl;
    }

    cout<< choco <<" % 2 = " <<  choco%2  <<endl ;
    cout<< choco <<" % 3 = " << choco%3  <<endl ;
    cout<< choco <<" % 4 = " <<  choco%4  <<endl ;
    cout<< choco <<" % 5 = " <<  choco%5  <<endl ;
    cout<< choco <<" % 6 = " <<  choco%6  <<endl ;
    cout<< choco <<" % 7 = " <<  choco%7  <<endl ;

    return ( 0 );
}
