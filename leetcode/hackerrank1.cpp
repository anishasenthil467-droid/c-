 #include <iostream>
using namespace std;
int main() {
	int t,i,j,len,num,dig,rev,num1,num2,ans,a,b,dig1,rev1,rev2;
	cin>>t;
	while(t--)
    {
     dig=0;
     string st;
     cin>>len;
     cin>>st;
     for(i=0;i<len;i++)
     {
         if(st[i] == '0' || st[i] == '5')
         {
             dig++;
         }
     }
     if(dig>0)
     {
         cout<<"yes"<<endl;
     }
     else{
        cout<<"no"<<endl;
     }
   }
	return 0;
}
