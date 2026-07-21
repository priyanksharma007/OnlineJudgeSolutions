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
#define f first
#define s second
#define mp make_pair

void solve() {
    int n;
    cin >> n;
    vector<int> a(n); 
    rep (i, n) cin >> a[i];

    vector<int> leftMax(n);
    vector<int> rightMin(n);

    leftMax[0] = INT_MIN;
    rightMin[n-1] = INT_MAX;

    for (int i = 0; i < n; i++) {
        if (i > 0) leftMax[i] = max(leftMax[i-1], a[i-1]);
        int j = n-1-i;
        if (j < n-1) rightMin[j] = min(rightMin[j+1], a[j+1]);
    }



    int cnt = 0;
    for (int i = 0; i < n; i++) {
        if (leftMax[i] <= a[i] and a[i] < rightMin[i]) {
            cnt++;
        } 
    }

    cout << cnt << endl;
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int t = 1;
// cin >> t;
    while (t--) {
        solve();
    }
}
