#include <iostream>
using namespace std;
int main()
{
    int x;
    double y;
    cin>>x>>y;
    if(x%5==0 && x+0.50<=y){
        y=y-x-0.5;
        cout<<y;
    }else{
        cout<<y;
    }
}
