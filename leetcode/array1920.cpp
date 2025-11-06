#include<iostream>
using namespace std;
int main()
{
    int n;
    int arr[10],val;
    int input[10],j=0;
    cout<<"n";
    cin>>n;
    for(int i = 0 ; i <n ; i++)
    {
        cin>>arr[i];
    }
    cout<<"val ";
    cin>>val;
    for(int i = 0 ; i <n ; i++)
    {
        if(val != arr[i])
        {
            arr[j++]=arr[i];
        }
    }
    arr[j] = '\0';
    cout<<input<<endl;
    return(0);
}
