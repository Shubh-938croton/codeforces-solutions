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
    for(int &x:a)
    cin>>x;

    int cntp=0;
    int cntn=0;
    for(int x:a){
        if(x==1) cntp++;
        else cntn++;
    }
    int ans=0;
    while(cntp<cntn || cntn%2!=0){
        cntp++;
        cntn--;
        ans++;
    }
    cout<<ans<<"\n";
}
return 0;

}