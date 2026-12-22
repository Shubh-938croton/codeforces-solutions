#include<bits/stdc++.h>
using namespace std;

int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int t;
    cin>>t;
    while(t--){
        double a,b,c;
        cin>>a>>b>>c;
        if((a+ ceil(c/2)) > (b+ (c-ceil(c/2))))
        cout<<"First\n";

        else {
            cout<<"Second\n";
        }
        
    }
    return 0;
}