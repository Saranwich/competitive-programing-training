#include <bits/stdc++.h>
using namespace std;
using ll = long long;

void solve (){
    ll n, x; cin >> n >> x; ll inp_buf;
    vector<ll> a;
    for (auto i = 0 ; i < n; i++){
        cin >> inp_buf;
        a.push_back(inp_buf);
    }
    string s = "-";
    ll v = a[0];
    bool ispluspass, ismulpass;
    for (auto i = 1; i < n; i++){
        ispluspass = a[i] + x >= v;
        ismulpass = a[i] * x >= v;
        if (a[i] >= v) {s += '-'; v = a[i];}
        else if (ispluspass && ismulpass){
            if (a[i] + x <= a[i] * x) {s += '+'; v = a[i] + x;}
            else {s += '*'; v = a[i] * x;}
        }
        else if (ispluspass) {
            s += '+'; v = a[i] + x;
        }
        else if (ismulpass) {
            s += '*'; v = a[i] * x;
        }
        else{
            cout << "-1\n"; return;
        }

        
    }
    cout << s << "\n";
}

int main (){

    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    ll T; cin >> T;
    while (T--) solve();

    return 0;
}