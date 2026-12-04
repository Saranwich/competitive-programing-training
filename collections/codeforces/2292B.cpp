#include <bits/stdc++.h>
using namespace std;
using ll = long long;

void solve (){
    ll n, k, p, buf; cin >> n >> k >> p;
    ll point = 0;
    vector<ll> v;    
    for (auto i = 0 ; i < n; i++) {
        cin >> buf;
        if (buf >= p) point += buf;
        else {
            v.push_back(buf);
        }
    }
    sort(v.begin(),v.end());
    ll merge_point = 0;

    ll cur = 0;
    ll v_size = ll(v.size());
    while (cur + k <= v_size){
        for (auto i = 0; i < k; i++){merge_point += v[i+cur];}
        if (merge_point > p) break;
        cur += k;
        
        point+= p; merge_point = 0;
    }
    for (auto i = cur; i < v_size; i++){
        point += v[i];
    }

    cout << point << "\n";
    

    



}

int main (){

    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    ll T; cin >> T;
    while (T--) solve();

    return 0;
}