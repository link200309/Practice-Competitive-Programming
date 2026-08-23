#include<bits/stdc++.h>

#define ll long long
#define endl '\n'

using namespace std;

bool isValid(double x1, double x2){
    return (x1 >= 0 && x2 <= 0) || (x2 >= 0 && x1 <= 0);
}

void solve(){
    int n; cin >> n;
    double minRoute = 1e9;

    while(n--){
        double x1, y1, x2, y2; cin >> x1 >> y1 >> x2 >> y2;

        if(x1 == x2 || !isValid(x1, x2)) continue;                    

        double y = (0.0-x1)*(y2-y1)/(x2-x1) + y1;
        double x = (x2-x1)*(y-y1)/(y2-y1) + x1;
        
        if(y < minRoute && y > 0){
            minRoute = y;
        }
    }

    cout << fixed << setprecision(8) << (minRoute == 1e9? -1.0
         : minRoute) << endl;

}

int main(){
    solve();
    return 0;
}