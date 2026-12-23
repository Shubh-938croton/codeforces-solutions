#include<bits/stdc++.h>
using namespace std;

int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    
    int t;
    cin>>t;
    while(t--){
        int n;
        cin>>n;
        vector<int> a(n);
        for(auto &x : a)
        cin>>x;
        int even=0;
            int odd=0;
            for(int x:a){
                if(x%2==0) even++;
                else odd++;
            }

        // if(n==2){  extra case we have written 
            
        //     if (even==odd)
        //     cout<<"NO\n";

        //     else {
        //         cout<<"YES\n";
        //     }
        // }
         if(odd%2!=0)
        cout<<"NO\n";\

        else cout<<"YES\n";
    }
    return 0;
}