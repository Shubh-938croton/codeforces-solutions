#include<bits/stdc++.h>
using namespace std ;

int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int t;
    cin>>t;
    while(t--){
        int n;
        cin>>n;
        vector<int> a(n);
        for(auto &x:a)
        cin>>x;
        int ans=INT_MAX;

        for(int i=0;i<n-1;i++){
        if(a[i]>a[i+1]) {
            ans=0;
            break;
        }
        int d=a[i+1]-a[i];
        int operation=d/2+1;
        ans=min(ans,operation);
        }

        cout<<ans<<"\n";
    }
    return 0;
}