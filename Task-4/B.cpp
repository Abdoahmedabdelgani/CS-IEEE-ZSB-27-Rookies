#include <iostream>
using namespace std;
int main()
{
    int t;
    cin>>t;
    while (t--){
        int n;
        cin>>n;
        int a=0 ,b=0,c=0;
        for(int i=2 ;i*i<=n;i++){
            if(n%i==0){
                a=i;
                n=n/a;
                break;
            }
        }
        if(a==0){
            cout<<"NO"<<endl;
            continue;
        }
        for(int i=a+1;i*i<=n;i++){
            if(n%i==0){
                b=i;
                n=n/b;
                break;
            }
        }
        if(b==0){
            cout<<"NO"<<endl;
            continue;
        }
        c=n;
        if(c!=a &&c!=b&&c>=2){
            cout<<"YES"<<endl;
            cout<<a<<" "<<b<<" "<<c<<endl;
        }else{
            cout<<"NO"<<endl;
        }
    }    
}
