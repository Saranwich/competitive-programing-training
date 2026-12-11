#include <bits/stdc++.h>
using namespace std;
using ll = long long;

void solve (){
    ll n; cin >> n; ll buf;
    map<ll,ll> map_number_distance;
    priority_queue<ll> q;
    for (auto i = 0 ; i < n; i++){
        cin >> buf;
        q.push(buf);
        map_number_distance[buf] = i;
    }
    ll sum_dis = 0;
    ll prev = 0;
    for (auto i = 0; i < n; i++){
        sum_dis += abs( prev - (map_number_distance[q.top()]));
        prev = map_number_distance[q.top()];
        q.pop();
    }
    cout << sum_dis<< "\n";

}

int main (){

    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    ll T; cin >> T;
    while (T--) solve();

    return 0;
}