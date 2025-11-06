
#include <iostream>
using namespace std;
int main()
{
    int i = 0,j = 0,k = 0,m = 0;
    for( i=1 ;i <=5 ; i++)
    {
        for(k = 5-i ; k>0 ; k--)
           cout<<" " ;

        for( j = 1; j<=i ;j++)
           cout << j ;


        for(m = i-1 ;m>=1 ;m--)
           cout<< m ;

        cout<<'\n';
    }
    for( i=5 ;i>=0;i--)
    {

        for(k = i ; k <= 5 ; k++)
           cout << " " ;

        for(j = 1 ; j < i ;j++)
            cout<< j ;

        for(m=i-2;m>=1;m--)
            cout<<m;

        cout<<'\n' ;

    }
    return(0) ;
}
