#include <iostream>
#include <algorithm>
using namespace std;
int main()
{
    int q;
    cin>>q;
    int n;
    string s,t;
    for(int i=0;i<q;i++){
        cin>>n>>s>>t;
        sort(s.begin(),s.end());
        sort(t.begin(),t.end());
        if(s==t){
            cout<<"YES"<<endl;
        }else{
            cout<<"NO"<<endl;
        }
    }
}
