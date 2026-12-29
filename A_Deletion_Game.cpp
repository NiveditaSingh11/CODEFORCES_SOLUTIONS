#include <bits/stdc++.h>
using namespace std;
int main(){
    int t;
    cin>>t;
    while(t--){
        int n;
        cin>>n;

        vector<int> a(n);
        vector<bool> present(201,false);

        for(int i=0;i<n;i++){
            cin>>a[i];
            present[a[i]] =true;
        }

        int erased=0;

        for(int i=0;i<n;i++){
            int z=a[i];
            bool canErase=false;


            for(int j=0;j<i;j++){
                int x= a[j];
                int y= z-x;

                if(y>0 && present[y]){
                    canErase=true;
                    break;
                }
            }

            if(canErase){
                erased++;
            }
        }

        cout<<erased<<endl;
    }
    return 0;
}