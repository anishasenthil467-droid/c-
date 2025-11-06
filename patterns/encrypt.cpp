#include<iostream>
#include<cstdio>
using namespace std;
int main()
{
    int z=0,i=0,key=0,y=0,j=0,l=0,len=0;
    char str1[25];
    char arr2[5];
    char arr1[5];
    char k;
    char m;
    int h=0,choice = 0;
    cout << "Enter the string " << endl;
    gets(str1);
    while(str1[len++] != '\0') ;
    len--;
    cout<<"Do you want to do encryption[0] or decryption[1] ?"<<endl;
    cin>>choice;
    cout<<"Enter key ";
    cin>>key;

    if(choice == 0)
    {
      for(i=0;i<len;i++)
      {
          z=str1[i];
         if(z != 32)
        {
          if(z+key >90)
            k=z+key-26;
          else
             k=z+key;
          arr1[j++]=k;
        }
        else{
             arr1[j++]=' ';
        }
      }
        str1[i] ='\0';
        arr1[j]='\0';
        cout<<"Encrypted word is " << " =>  "<<arr1<<endl<<endl;
    }
    if(choice == 1)
    {
      for(i=0;i<len;i++)
      {
        h=str1[i];
        if(h != 32)
        {
            if(h-key<65)
                m=h-key+26;
            else
                m=h-key;
            arr2[l++]=m;
        }
        else{
            arr2[l++]= ' ';
        }
      }
        arr2[l]='\0';
        cout<< "Decrypted word  is " << " = >  "<<arr2<<endl;
    }

    return(0);
}
