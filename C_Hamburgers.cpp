#include <bits/stdc++.h>
using namespace std;
#define int long long

/* Problem statement



*/

/* Small observation

Polycarpus has

nb -> bread
ns -> sausages
nc -> cheese

shop has 

pb -> price of bread
ps -> price of sausages
pc -> price of cheese

polycarpus has r rubles

from example -> 

BBBSSC
6 4 1
1 2 3
4

output = 2;

so here B has 3 and S has 2 and C has 1 so this is recipe 

so poly has 6 B, 4 S and 1 C

so now Poly can actually make 2 times the recipe 

first time 

6 - 3 = 3
4 - 2 = 2
1 - 1 = 0

second time 

3 - 3 = 0
2 - 2 = 0
and for C we dont have 1 so poly has 4 rubles and for cheese to buy it is 3 rubles so poly can buy cheese with his 4 rubles 

so 4 - 3 = 1 so 1 ruble left 

and then add that cheese to the second variant of recipe

now it will become 

3 - 3 = 0
2 - 2 = 0
1 - 1 = 0

poly still have left with 1 ruble and for 1 ruble he can only buy 1 bread so break here;


*/

/* Claims on algo




*/

int nb, ns, nc;
int pb, ps, pc;
int req_b, req_s, req_c;
int r;

bool check(int mid){
    int buy_b = max(0LL, (mid * req_b) - nb);
    int buy_s = max(0LL, (mid * req_s) - ns);
    int buy_c = max(0LL, (mid * req_c) - nc);

    int total = (buy_b * pb) + (buy_s * ps) + (buy_c * pc);

    if(total <= r){
        return true;
    }

    return false;
}


int32_t main() {
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);

    string recipe;
    cin >> recipe;

    for(char ch : recipe){
        if(ch == 'B') req_b++;
        else if(ch == 'S') req_s++;
        else if(ch == 'C') req_c++;
    }

    cin >> nb >> ns >> nc;
    cin >> pb >> ps >> pc;

    cin >> r;

    int low = 0;
    int high = 1e14;

    int ans = 0;

    while(low <= high){
        int mid = low + (high - low) / 2;

        if(check(mid)){
            ans = mid;
            low = mid + 1;
        }

        else{
            high = mid - 1;
        }
    }

    cout << ans << "\n";

    return 0;
}