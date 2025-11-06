




//Farewell party collection Rs 780/-

 //Boys  20Rs.  Girls 10Rs.
 //50 Students in all.
// How many boys and girls?


#include<iostream>
using namespace std;
int main()
{
    int boy = 0 , girl = 0 ,stu = 1;
    int boysum = 0 , girlsum = 0 ,tot = 0 , stuprice = 0 , total = 0 , x , count = 0;

    for(boy = 1 ; boy <=50 ; ++boy )
    {
        for(girl = 1 ; girl <=50 ; ++girl )
        {

            count = 1;
            if((boy + girl)== 50)
            {
                count++;
                total = (boy * 20) + (girl * 10) ;
                break;
            }

        }

        if ( count > 1)
        {
             if(total == 780)
               {
                   cout<< "boys count = " <<  boy <<endl ;
                    cout<< "girls count = "  << girl <<endl ;
               }
        }


    }


    return( 0 );
    }
