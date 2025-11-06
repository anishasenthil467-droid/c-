#include<iostream>// this program dynamic allocation not working in c++ but running in c [dynam.c] file
#include<stdlib.h>
#include<stdio.h>
using namespace std;
int main()
{
    int *parr;
    int n = 0, num = 0;

    cout<<" no of array elements "; // 5 dont use malloc
    cin>>num;

    parr = calloc(num,sizeof(num));
    for(int i = 0; i< num ; i++)
    {
        cout<<"element "<<i+1<<" : ";
        cin>> &parr[i];
    }
    for(int i = 0; i< num ; i++)
    {
        cout<<"element "<<i+1<<" : ";
        cout<< *parr[i];
    }
    return(0);
}
