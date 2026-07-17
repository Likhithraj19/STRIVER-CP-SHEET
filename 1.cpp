#include <bits/stdc++.h>
using namespace std;
#define int long long

/* Problem statement



*/

/* Small observation

apo decided to bake cookies and she needs n ingredients to bake 1 cookie

value of ai 

n -> number of ingredients
k -> no of grams of magic powder

if n = 3
then a1, a2, a3 will be produced and a will be the grams of the ingredients n 

these a will be the grams of ingredients to bake 1 cookie

next is b 
    b1, b2, b3 grams of ingredients that apo is having to bake

so for the example 

3 1
2 1 4
11 3 16


n = 3, k = 1;

an = 2 1 4 -> this will make 1 cookie

bn = 11 3 16 -> this grams apo has 

so 

first iteration :

    11 - 2 = 9
    3 - 1 = 2
    16 - 4 = 12

count = 1

second iteration :      

    9 - 2 = 7
    2 - 1 = 1
    12 - 4 = 8

count = 2

third iteration :

    7 - 2 = 5
    1 - 1 = 0
    8 - 4 = 4

count = 3

Now the 2nd number of b has exahusted so we will just try to use magic powder 1 

so 

    5 - 2 = 3
    1 - 1 = 0       //magic powder
    4 - 4 = 0

count = 4

so now magic powder and ingredients has exhausted to return the total count = 4


*/

/* Claims on algo

1st approach

if mid = 4

check for mid % a1, a2, a3

maybe this wont work

4 % 2 = 0
4 % 1 = 0
4 % 4 = 0

2nd approach

mid = 4

then 
    4 * a1 = 4 * 2 = 8
    4 * a2 = 4 * 1 = 4
    4 * a3 = 4 * 4 = 16

    so 
        a1 <= b1 = 8 <= 11
        a2 <= b2 = 4 <= 3 false
        a3 <= b3 = 16 <= 16 

what ever false it came 4 <= 3 just do missing = 4 * a2 = 4 * 1 = 4 - b2 = 4 - 3 = 1




*/

int n, k;

bool check(int mid, vector <long long> &a, vector <long long> &b){

    int powder = 0;


    for(int i = 0; i < n; i++){        
        int need = mid * a[i];

        if(need > b[i]){
            powder += (need - b[i]);

            if(powder > k){
                return false;
            }

        }
    }

    return true;
    
}

int32_t main() {
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);

    cin >> n >> k;
    vector <long long> a(n), b(n);

    for(int i = 0; i < n; i++){
        cin >> a[i];
    }

    for(int i = 0; i < n; i++){
        cin >> b[i];
    }

    int low = 0;
    int high = 1e14;

    int ans = 0;

    while(low <= high){
        int mid = low + (high - low) / 2;

        if(check(mid, a, b)){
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