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
    int h,w,n,m;
    cin >> h >> w >> n >>m;

    vector<vector<int>> img(h, vector<int>(w));
    rep(i, h) rep (j, w) {
        cin >> img[i][j];
    }

    vector<vector<int>> kernel(n, vector<int>(m));
    rep(i, n) rep (j, m) {
        cin >> kernel[i][j];
    }

    vector<vector<int>> flipped(n, vector<int>(m));
    rep(i, n) rep (j, m) {
        // i,j -> i, m-1-j -> n-1-i, m-1-j
        flipped[n-i-1][m-1-j] = kernel[i][j];
    }





    for (int x = 0; x < h-n + 1; x++) {
        for (int y = 0; y < w-m + 1; y++) {

            int sum = 0;
            for (int i = 0; i < n; i++) {
                for (int j = 0; j < m; j++) {
                    sum += img[x+i][y+j] * flipped[i][j];
                }
            }

            cout << sum << " ";
        }

        cout << endl;
    }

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
