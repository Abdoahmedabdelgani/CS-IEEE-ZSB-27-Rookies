#include <iostream>
#include <cmath>
using namespace std;
int main()
{
    int H,W;
    cin>>H>>W;
    string S[100];
    int x1,y1,x2,y2,counter=0;
    for(int i=0 ;i<H;i++){
        cin>>S[i];
        for(int j=0 ;j<W;j++){
            if(S[i][j]=='o'){
                    if(counter==0){
                        x1=i;
                        y1=j;
                    }else{
                        x2=i;
                        y2=j;
                    }
                    counter++;
            }
        }
    }
    int ans=abs(x1-x2)+abs(y1-y2);
    cout<<ans;
}

