#include <bits/stdc++.h>
using namespace std;
using ll = long long;

void solve (){
    ll n,x ; cin >> n >> x;
    vector<ll> a (n); {for (auto &i : a) {cin >> i;}}

    for (auto i = 1; i <= n; i++){
        long long best_cost = 0;
        for (auto pos = 0; pos <= i; pos++){
            vector<ll> tmp (a.begin(), a.begin()+i);
            tmp.insert(tmp.begin()+pos, x);
            ll cur_cost = 0;
            ll cur_max = 0;
            for (auto val : tmp){
                cur_max = max(cur_max, val);
                cur_cost += cur_max;
            }
            best_cost = max(cur_cost, best_cost);
        }
        cout << best_cost << " ";
    }
    cout << "\n";
}

int main (){

    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    ll T; cin >> T;
    while (T--) solve();

    return 0;
}