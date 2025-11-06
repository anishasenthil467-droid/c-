#include<iostream>
using namespace std;
int main()
{
    char str1[20];
    char arr2[20];
   int i =0,len=0,z=0,l=0;
   char m;
   cin>>len;
   cout<<"enter string ";
   fflush(stdin);
   gets(str1);
   for(int i=0;i<len;i++)
   {
        z=str1[i];
        if(z>= 65 && z<=90)//capital letter decrypt
        {
        if(z-1<65)
            m=z-1+26;
        else
            m=z-1;
        arr2[l++]=m;

        }
        if(z >= 97 && z<= 122)//small letter encrypt
         {
              if(z+1 >122)
              {
                 m=z+1-26;
              }
              else
              {
                m=z+1;
              }
              arr2[l++]=m;
         }

   }
   for(int i=0;i<len;i++)
   {
       cout<<arr2[i]<<endl;
   }

    return(0);
}
