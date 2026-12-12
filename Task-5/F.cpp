#include <iostream>
#include <vector>
using namespace std;
int main(){
    int x,n;
    cin>>x>>n;
    vector<int>w(n+1);
    for(int i=1;i<=n;i++){
        cin>>w[i];
    }
    int q;
    cin>>q;
    vector<bool>attach(n + 1, false);
    while(q--){
        int p;
        cin>>p;
        if(attach[p]==false){
            x+=w[p];
            attach[p]=true;
        }else{
            x-=w[p];
            attach[p]=false;
        }
        cout<<x<<endl;
    }
}
