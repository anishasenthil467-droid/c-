#include <iostream>
#include <cstring>
using namespace std;
int main() {
    char str[30];
    char arr2[30];
    char arr3[30];
    int p = 0, flag = 0,i=0,len=0;
    cout << "Enter string : ";
    gets(str);
    len = strlen(str);
    //cout << len << endl;
    for (i = 0; str[i]!='\0'; i++) {
        if((str[i] == ' ')||(str[i] =='.'))
        {
            flag ++;
        }
    }
    cout<<"the Name is :  ";
     for (i = (flag*2);i<=len; i++)
     {
         cout<<str[i];
     }
     for (i =0;i<(flag*2); i++)
     {
         cout<<str[i];
     }
    return 0;
}
