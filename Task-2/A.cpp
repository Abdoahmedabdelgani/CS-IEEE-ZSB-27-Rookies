#include <iostream>
using namespace std;
int main()
{
    int t;
    cin>>t;
    while(t>0){
        int n;
        string s;
        cin>>n>>s;
        int visited[26]={0};
        int count=0;
        for(int i=0;i<n;i++){
            int index =s[i]-'A';
            if(visited[index]==0){
                count+=2;
                visited[index]=1;
            }else{
                count++;
            }
        }
        cout<<count<<endl;
        t--;
    }
}
