#include <iostream>
#include <vector>
using namespace std;
int main(){
    int n;
    cin>>n;
    long long sum=(n*(n+1))/2;
    if(sum%2!=0){
        cout<<"NO";
        return 0;
    }
    long long target=sum/2;
    vector<int>a,b;
    for(int i=n;i>=1;i--){
        if(i<=target){
            a.push_back(i);
            target-=i;
        }else{
            b.push_back(i);
        }
    }
    cout<<"YES"<<endl;
    cout<<a.size()<<endl;
    for(int i=0;i<a.size();i++){
        cout<<a[i]<<" ";
    }
    cout<<endl<<b.size()<<endl;
    for(int i=0;i<b.size();i++){
        cout<<b[i]<<" ";
    }
}