#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;
int main(){
    int n;
    cin>>n;
    vector<int>x(n);
    for(int i=0;i<n;i++){
        cin>>x[i];
    }
    sort(x.begin(),x.end());
    int distinct=1;
    for(int i=1;i<n;i++){
        if(x[i]!=x[i-1]){
            distinct++;
        }
    }
    cout<<distinct;
}
