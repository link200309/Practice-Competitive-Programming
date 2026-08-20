#include<bits/stdc++.h>

using namespace std;

#define ll long long;
#define endl '\n';


//3 7 9 14 15
void solve(){
    int n, maxElement = 0; cin >> n;
    vector<int> arr(n);
    unordered_map<int, int> freq;

    for(int &x : arr) {
        cin >> x;
        freq[x]++;

        if(x > maxElement) maxElement = x;
    }
    
    int greatest = 0;
    for(int i = maxElement; i > 0; i--){

        int cnt = 0;
        for(int j = i; j <= maxElement; j+=i ){
            cnt += freq[j];
        }

        if(cnt >= 2 && i > greatest){
            greatest = i;
            break;
        }
    }

    cout << greatest << endl;
}

int main(){
    solve();
    return 0;
}
