#include <iostream>
#include <cctype>
using namespace std;
int main()
{
    string word;
    cin>>word;
    bool check=true;
    for(int i=0;i<word.length();i++){
        if(islower(word[i])){
            check=false;
            break;
        }
    }
    
    if(check){
        for(int i=1;i<word.length();i++){
            word[i]=tolower(word[i]);
        }
        word[0]=toupper(word[0]);
    }
    cout<<word;
}
