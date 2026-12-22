#include <bits/stdc++.h>
using namespace std;
int main(){
    int t;
    cin>>t;

    while(t--){
        string str;
        cin>>str;

        int m=str.size();

        if(str[m-1]=='L'){
            cout<<-1<<endl;
            continue;
        }

        long long cur =1;

        for(int i= m-1;i>=0;i--){
            if(str[i]=='S'){
                cur= 2*cur+1;
            }
            else{
                cur=cur+1;
            }
        }
        cout<<cur<<endl;
    }
    return 0;
}