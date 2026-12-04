#include <iostream>
using namespace std;
int main()
{
    int n,k;
    cin>>n>>k;
    int size=2*n+1;
    int arr[300];
    for(int i=0;i<size;i++){
        cin>>arr[i];
    }
    int i=1;
    while(k>0){
        if(arr[i]-1>arr[i-1] && arr[i]-1>arr[i+1]){
            arr[i]-=1;
            k--;
    }
    i+=2;
}
for(int i=0 ; i<size ;i++){
    cout<<arr[i]<<" ";
}
}
