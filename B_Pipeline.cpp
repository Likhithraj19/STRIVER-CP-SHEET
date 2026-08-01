#include <bits/stdc++.h>
using namespace std;
#define int long long

/* Problem statement



*/

/* Small observation



*/

/* Claims on algo



*/

int32_t main() {
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);

    int n, k;
    cin >> n >> k;

    if(n == 1){
        cout << 0;
        return 0;
    }

    int need = n - 1;

    int kx = k * (k - 1) / 2;

    if(need > kx){
        cout << -1;
        return 0;
    }

    int low = 1, high = k - 1;
    int ans = k - 1;

    while(low <= high){
        int mid = (low + high) / 2;

        int sum = mid * (2 * k - mid - 1) / 2;

        if(sum >= need){
            ans = mid;
            high = mid - 1;
        }
        else{
            low = mid + 1;
        }
    }

    cout << ans << "\n";

    return 0;
}