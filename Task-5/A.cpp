#include <iostream>
using namespace std;
int main(){
    string n;
    cin>>n;
    int current=1,longest=1;
    for(int i=1;i<n.length();i++){
        if(n[i]==n[i-1]){
            current++;
        }else{
            current=1;
        }
        if(current>longest){
            longest=current;
        }
    }
    cout<<longest;
}
