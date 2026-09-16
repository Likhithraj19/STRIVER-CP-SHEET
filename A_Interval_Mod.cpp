#include <bits/stdc++.h>
using namespace std;
#define int long long

/* Problem statement

A. Interval Mod
time limit per test2 seconds
memory limit per test256 megabytes

You are given an array 𝑎
 consisting of 𝑛
 integers, as well as a parameter 𝑘
 and an integer set 𝑀={𝑝,𝑞}
.

You can perform the following operation on 𝑎
 an arbitrary number of times (possibly zero):

First, choose an interval [𝑙,𝑟]
 (1≤𝑙≤𝑟≤𝑛
) of length at least 𝑘
 (i.e., 𝑟−𝑙+1≥𝑘
) and an integer 𝑚∈𝑀
;
Then, set 𝑎𝑖←𝑎𝑖mod𝑚
 for each 𝑙≤𝑖≤𝑟
.
You have to find the minimum possible value of ∑𝑖=1𝑛𝑎𝑖
 after all operations.

Input
Each test contains multiple test cases. The first line contains the number of test cases 𝑡
 (1≤𝑡≤104
). The description of the test cases follows.

The first line of each test case contains four integers 𝑛
, 𝑘
, 𝑝
, and 𝑞
 (1≤𝑘≤𝑛≤105
, 1≤𝑝<𝑞≤109
) — the length of 𝑎
, the parameter, and the elements of 𝑀
.

The second line contains 𝑛
 integers 𝑎1,𝑎2,…,𝑎𝑛
 (1≤𝑎𝑖≤109
) — the elements of 𝑎
.

It is guaranteed that the sum of 𝑛
 over all test cases does not exceed 105
.

Output
For each test case, output a single integer — the minimum possible value of ∑𝑖=1𝑛𝑎𝑖
 after all operations.



*/

/* Small observation

Note
In the second test case, a possible way to obtain ∑𝑖=1𝑛𝑎𝑖=11
 is to apply the following operation to 𝑎
:

Choose [𝑙,𝑟]=[1,3]
 and 𝑚=10
, then 𝑎
 becomes [1,1,9]
.
In the third test case, a possible way to obtain ∑𝑖=1𝑛𝑎𝑖=3
 is to apply the following operations to 𝑎
:

Choose [𝑙,𝑟]=[1,4]
 and 𝑚=4
, then 𝑎
 becomes [1,2,3,0]
;
Choose [𝑙,𝑟]=[2,4]
 and 𝑚=3
, then 𝑎
 becomes [1,2,0,0]
.




*/

/* Claims on algo



*/

int32_t main() {
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);

    return 0;
}