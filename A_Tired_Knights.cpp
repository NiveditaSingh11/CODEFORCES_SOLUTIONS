#include <bits/stdc++.h>
using namespace std;
int main(){
    int t;
    cin>>t;
    while(t--){
        int n;
        cin>>n;

        long long arr[50];
        for(int i=0;i<n;i++){
            cin>>arr[i];
        }

        long long dp[50][50];
        for(int i=0;i<n;i++){
            dp[i][i]=arr[i];
        }

        for(int len=2;len<=n;len++){
            for(int l=0;l+len-1<n;l++){
                int r= l+len-1;
                long long mx= INT_MIN;
                for(int k=l;k<r;k++){
                    long long cur = max(dp[l][k] , dp[k+1][r]) -1;
                    if(cur>mx) mx=cur;
                }
                dp[l][r]=mx;
            }
        }
        cout<<dp[0][n-1]<<endl;
    }
    return 0;
}