#include <iostream>
using namespace std;
int main()
{
    int n;
    cin>>n;
    if(n<=0){
        cout<<"Wrong value";
        return 0;
    }
    int sol [1000][3];
    for(int i=0;i<n;i++){
        for(int j=0;j<3;j++){
            cin>>sol[i][j];
        }
    }
    int counter =0;
    int solved_Problem=0;
    for(int i=0;i<n;i++){
        for(int j=0;j<3;j++){
            if(sol[i][j]==1)counter++;
        }
        if(counter>=2)solved_Problem++;
        counter=0;
    }
    cout<<solved_Problem;
}

