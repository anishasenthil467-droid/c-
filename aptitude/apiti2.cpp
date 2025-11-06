//Teacher's B'Day   Students 36 in all.
//100 Chocolates.
//Boys 2 Nos. Girls 4 Nos.
//How many boys and girls?


#include<iostream>
using namespace std;
int main()
{
    int boy = 0 , girl = 0 ,choco = 0 , x , count = 0;

    for(boy = 1 ; boy <=36 ; ++boy )
    {
        for(girl = 1 ; girl <=36 ; ++girl )
        {

            count = 1;
            if((boy + girl)== 36)
            {
                count++;
                choco= (boy * 2) + (girl * 4) ;
                break;
            }

        }

        if ( count > 1)
        {
             if(choco == 100)
               {
                   cout<< "boys count = " <<  boy <<endl ;
                    cout<< "girls count = "  << girl <<endl ;
               }
        }


    }
    return ( 0 );
}
