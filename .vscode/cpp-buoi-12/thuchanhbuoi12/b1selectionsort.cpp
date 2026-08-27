#include<iostream>
using namespace std;
int main() {
    int n;
   
    
    cout <<" nhap so luong can duyet";
    cin>>n;
    int nhap[n];
    for (int i=0;i<n;i++)
    {
        cin>>nhap[i];
    }
    
    
         for (int i=0;i<n-1;i++)
        
    {
        int min =i; 

      for (int j=i+1;j<n;j++)
       
    {
        if( nhap[j]<nhap[min])
        {
           min=j;
        
        }
    }
    int temp=nhap[i];
    nhap[i]=nhap[min];
    nhap[min]=temp;
    
    }
       
    for(int i=0;i<n;i++)
    {
        cout<<nhap[i];
    }
    return 0;
}
// 5,4,3,2,1
// 1,4,3,2,5
// i+1: xét từ 4 trở đi
// 1,2,3,4,5

