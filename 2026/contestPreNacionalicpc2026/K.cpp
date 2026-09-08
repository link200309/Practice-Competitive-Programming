#include<bits/stdc++.h>
#define ll long long
#define endl '\n'

using namespace std;


bool diffSort(pair<int, int> a, pair<int, int>b){
    return (a.first - a.second > b.first - b.second);
}

void solve(){
    int N; cin >> N;
    vector<pair<int, int>> stock;

    for(int i = 0; i < N; i++){
        int num; cin >> num;
        stock.push_back({num, 0});
    }

    for(auto &x : stock){
        int num; cin >> num;

        x.second = num;
    }

    sort(stock.begin(), stock.end(), diffSort);

    ll suma = 0;
    for(pair<int, int> x : stock){
        // cout << x.first << " " << x.second << endl;
        if(x.second > x.first){
            cout << "-1" << endl;
            return;
        }
        suma += x.first;
    }

    suma -= (stock[N-1].first - stock[N-1].second);

    cout << suma << endl;
}

int main(){
    solve();
    return 0;
}
