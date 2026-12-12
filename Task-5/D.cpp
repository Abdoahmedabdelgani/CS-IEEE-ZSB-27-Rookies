#include <iostream>
#include <vector>
#include <map>
using namespace std;
int main(){
    int n,x;
    cin>>n>>x;
    map<int,int>map;
    for(int i=1;i<=n;i++){
        int val;
        cin>>val;
        int needed =x-val;
        if(map.count(needed)){
            cout<<map[needed]<<" "<<i;
            return 0;
        }
        map[val]=i;
    }
    cout<<"IMPOSSIBLE";
}
