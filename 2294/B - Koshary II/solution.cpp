#include <bits/stdc++.h>
using namespace std;
 
/* --------- Fast Typedefs --------- */
using ll = long long;
 
/* --------- Constants --------- */
static const ll MOD = 1000000007;
static const ll INF = 1e18;
 
/* --------- Fast IO --------- */
#define endl '
'
 
/* --------- Solve Function --------- */
void solve() {
    ll x,k;cin>>x>>k;
    ll mini = (3*(k/2));
    ll maxi = (5*(k/2));
    if(k&1){
        mini+=1;
        maxi+=3;
    }
    if(x>=mini && x<=maxi){
        cout<<"YES
";
    }else{
        cout<<"NO
";
    }
}
 
/* --------- Main --------- */
int32_t main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
 
    int t;
    cin >> t;
    while (t--) {
        solve();
    }
 
    return 0;
}