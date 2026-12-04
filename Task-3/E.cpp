#include <iostream>
using namespace std;
int main()
{
    int a,b;
    cin>>a>>b;
    int high,low;
    if(a>=b){
        high=a;
        low=b;
    }else{
        high=b;
        low=a;
    }
    for(int i=0;i<high;i++){
        cout<<low;
    }
}
