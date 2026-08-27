#include<iostream>
using namespace std;
int main() {
    int n;
    int temp;
     cout <<" nhap so luong can duyet";
    cin>>n;
    int nhap[n];
    for (int i=0;i<n;i++)
    {
        cout <<"nhap["<<i<<"]= ";
        cin>>nhap[i];
    }
       for(int i=0;i<n-1;i++) 
    {
      for (int j=0;j<n-1-i;j++)
         
        {
            if (nhap[j]>nhap[j+1])  
    
            {

             temp=nhap[j]; 
            nhap[j]=nhap[j+1]; 
            nhap[j+1]=temp;
        }
       }
    }
    cout <<" thu tu tu be toi lon la "<<endl;
       for (int i=0;i<n;i++)
       {
        cout<<nhap[i];
       }
       return 0;
    }
    