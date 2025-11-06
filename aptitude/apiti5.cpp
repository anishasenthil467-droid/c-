//Barber  Hair cut Rs 10.  Shaving Rs 3.
//Earned 144 on a day.
//started with a hair cut and then shaved twice.
//this was repeated until closing time.
//How many hair cuts and shaves ?

#include<iostream>
using namespace std;
int main()
{
     int hair = 1 ,shave = 2 , i = 0 , count ;
    for(hair = 1 ; hair  <= 20 ; ++hair)
    {
        for(shave = 1;shave <=  20 ; ++shave)
        {
            count = 0;

            if(((hair * 10)+(shave * 3)) == 144)
            {
                count = 1  ;
                break  ;
            }
        }
        if(count == 1)
        {
            cout << "the no of haircut done is " << hair << endl ;
            cout << "the no of shaves done is " << shave << endl ;
        }
    }

    return (0);
}
