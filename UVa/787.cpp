#include<bits/stdc++.h>
// #include "bits/stdc++.h"
using namespace std;
#define ull       unsigned long long
#define SPEEDHACK ios_base::sync_with_stdio(false);cin.tie(NULL);
#define ff        first
#define ss        second
#define sz(v)     (ll)(v).size()
#define file      freopen("input.txt","r",stdin);freopen("output.txt","w",stdout);
#define mod             1000000007
// #define mod             998244353 
#define inv 499122177
#define pb push_back
#define all(a) a.begin(), a.end()
const double eps = 1e-2;
#define ll       long long
#define rep(i, c) for(int i = 0; i < (int)c; i++)
#define ri(i) for (auto &i : a) cin >> i
template <class T> using V = vector<T>;
template <class T> using VV = V<V<T>>;
template<class T> using P = pair<T, T>;
using vi = vector<int>;
#define ii pair<int, int>

#define mp make_pair
int dir[5] = {-1, 0, 1, 0, -1};

ll solve(vector<ll>& a) {
    int n = a.size();
    vector<vector<ll>> dp(n, vector<ll>(2, 0));

    dp[0] = {a[0], a[0]};

    ll ans = a[0];

    for (int i = 1; i < n; i++) {
        dp[i] = {
                    min({a[i], a[i] * dp[i-1][0], a[i] * dp[i-1][1]}),
                    max({a[i], a[i] * dp[i-1][0], a[i] * dp[i-1][1]})
                };

        ans = max(ans, dp[i][1]);
    }

    return ans;



}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    vector<ll> a;
    ll x;

    while (cin >> x) {
        if (x == -999999) {
            cout << solve(a) << endl;
            a.clear();
        } else {
            a.push_back(x);
        }
    }    
}
