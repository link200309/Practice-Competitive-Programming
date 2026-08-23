#include<bits/stdc++.h>

#define ll long long
#define endl '\n'

using namespace std;

void solve(){
    int n; cin >> n;
    int sum = 0;
    while(n--){
        if(n % 2 != 0) sum++;
    }

    cout << sum << endl;
}

int main(){
    solve();
    return 0;
}