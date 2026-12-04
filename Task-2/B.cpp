#include <iostream>
#include <cctype>
using namespace std;
int main()
{
    string word;
    cin>>word;
    bool check=true;
    for(int i=1;i<word.length();i++){
        if(islower(word[i])){
            check=false;
            break;
        }
    }
    
    if(check){
        for(int i=0;i<word.length();i++){
            if(isupper(word[i])){
                word[i]=tolower(word[i]);
            }else{
                word[i]=toupper(word[i]);
            }
        }
    }
    cout<<word;
}
