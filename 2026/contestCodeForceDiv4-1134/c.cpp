#include <bits/stdc++.h>
#define ll long long
#define endl '\n'
#define pii pair<ll, ll>
#define all(x) x.begin(), x.end()
#define DBG(x) cerr << #x << " = " << (x) << " (line " << __LINE__ << ")" << endl;
#define DBG_ARR(arr) cerr << #arr << ": "; for (auto &_x : arr) cerr << _x << " "; cerr << endl;

const ll INF = 1e18;
const long long MOD = 1e9+7;

using namespace std;


void solve(){
    int n; cin >> n;
    vector<int> ve(n);

    for(int &x : ve) cin >> x;

    sort(all(ve));
    vector<int> A, B;
    int cnt = 0; 
    for(int x : ve){

        if(A.empty()) {A.push_back(x); cnt++; continue;}
        if(B.empty()) {B.push_back(x); cnt++; continue;}

        if(x > A.back()){
            A.push_back(x);
            cnt++;
        } else {
            if(x > B.back()) cnt++;
            B.push_back(x);
        }

    }

    sort(B.rbegin(), B.rend());

    cout << cnt << endl;

    for(int x : A){
        cout << x << " ";
    }

    for(int x : B){
        cout << x << " ";
    }

    cout << endl;
}

int main(){
    ios::sync_with_stdio(0); cin.tie(0); cout.tie(0);
    int T; cin >> T;
    while(T--){solve();}
    return 0;
}
