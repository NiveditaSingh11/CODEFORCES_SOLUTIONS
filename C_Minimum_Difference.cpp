#include <bits/stdc++.h>
using namespace std;
int main(){
    int t;
    cin>>t;
    while(t--){
        long long n;
        long long s;

        cin>>n>>s;

        long long base= n*(n+1)/2;
        if(s<base) {
            cout<<-1<<endl;
            continue;
        }

        long long rem = s-base;
        long long add = rem/n;
        long long extra = rem%n;

        long long arr[105];
        for(int i=0;i<n;i++){
            arr[i] = (i+1)+add;

            if(i>= n-extra){
                arr[i]++;
            }
        }
        for(int i=0;i<n;i++){
            cout<<arr[i];

            if(i+1<n) cout<<" ";
        }
        cout<<endl;
    }
    return 0;
}