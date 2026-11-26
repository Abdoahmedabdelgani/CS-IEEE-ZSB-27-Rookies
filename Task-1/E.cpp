#include <iostream>
using namespace std;
int main()
{
    int t;
    char character;
    cin>>t;
    for(int i=0;i<t;i++){
        cin>>character;
        switch(character ){
        case 'c':
            cout<<"YES"<<endl;
            break;
        case 'd':
            cout<<"YES"<<endl;
            break;
        case 'e':
            cout<<"YES"<<endl;
            break;
        case 'f':
            cout<<"YES"<<endl;
            break;
        case 'o':
            cout<<"YES"<<endl;
            break;
        case 'r':
            cout<<"YES"<<endl;
            break;
        case 's':
            cout<<"YES"<<endl;
            break;
        default:
            cout<<"NO"<<endl;
            break;
        }
    }
}

