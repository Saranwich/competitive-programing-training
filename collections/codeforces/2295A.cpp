#include <bits/stdc++.h>
using namespace std;
using ll = long long;

void solve (){
    ll n; cin >> n;
    ll ans = -1; ll buf;
    for (auto i = 0; i < n; i++){
        cin >> buf;
        if (((buf + 1) % 3 != 0) ) {
            if (ans == -1) ans = buf;
            else if (buf < ans) ans = buf;
        }
    }
    cout << ans << "\n";
}

int main (){

    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    ll T; cin >> T;
    while (T--) solve();

    return 0;
}