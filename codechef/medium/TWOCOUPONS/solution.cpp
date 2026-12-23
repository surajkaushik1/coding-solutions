#include <bits/stdc++.h>
using namespace std;

int main() {
    int n , s;
    cin>>n>>s;
    int ans1 , ans2;
    ans1 = (n - (n/10) ) - s;
    ans2 = (n - s) - (n/10);
    if(ans1  < ans2){
        cout<<ans1;
    }
    else{
        cout<<ans2;
    }
}
