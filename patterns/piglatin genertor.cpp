#include<iostream>
#include <cstring>
using namespace std;
int main()
{
    char str[100];
    char arr2[100];
    char arr3[100];
    int len=0,i=0,indx=0,j=0,k=0;
    char let;
    cout << "Enter string : ";
    gets(str);
    len = strlen(str);
    while(i<len)
    {
        let=str[i];
        j=0;
        int l=0;
         while((str[i] != ' ')&& (str[i]!='\0'))
         {
             arr2[l++]=str[i];
             i++;
         }
         arr2[l]='\0';
         k=0;
         for(j=1;arr2[j]!='\0';j++)
         {
             arr3[k++]=arr2[j];
         }
         arr3[k]='\0';
         cout<<arr3<<let<<"ay"<<" ";
         if(str[i] == ' ')
         {
             i++;
         }
         if(str[i] == '\0')
         {
             break;
         }
    }
    return(0);
}

