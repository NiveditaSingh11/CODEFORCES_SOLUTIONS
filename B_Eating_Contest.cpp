#include <bits/stdc++.h>
using namespace std;
int main(){
    int t;
    cin>>t;

    while(t--){
        int n,m,x,y;
        cin>>n>>m>>x>>y;

        bool aliceWins;

        if(x==1||x==n||y==1||y==m){
            aliceWins=true;
        }
        else{
            aliceWins = (n*m %2==0);
        }
        cout<<(aliceWins? "Alice" : "Bob")<<endl;
    }

    return 0;
}