#include <bits/stdc++.h>
using namespace std;
using ll = long long;

void solve (){
    ll l; cin >> l;
    vector<ll> a_hash(25,0); ll a ; cin >> a;
    vector<ll> b_hash(25,0); ll b ; cin >> b;
    ll count = 0;
    ll i = 0;
    while (true){
        if (a_hash[(a * i) % l] == 1) break;

        a_hash[(a*i % l)] = 1;
        i++;
    }
    i = 0;
    while (true) {
        if (b_hash[(b*i) % l] == 1) break;

        b_hash[(b*i) % l] = 1;
        if (a_hash[(b*i) % l] == 1) count++;
        i++;
    }

    cout << count << "\n";

}

int main (){

    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    ll T; cin >> T;
    while (T--) solve();

    return 0;
}