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
int dir[5] = {-1, 0, 1, 0, -1};

struct Update {
    int x;
    int y;
    int val;
};


void solve() {
    int n, r, c, K;
    while (cin >> n >> r >> c >> K and n+r+c+K > 0) {

        vector<vector<int>> grid(r, vector<int>(c));
        rep(i, r) rep (j, c) {
            cin >> grid[i][j];
        }

        rep (k, K) {
            queue<Update> q;
            for (int i = 0; i < r; i++) {
                for (int j = 0; j < c; j++) {
                    int val = grid[i][j];
                    for (int d = 0; d < 4; d++) {
                        int ni = i + dir[d];
                        int nj = j + dir[d+1];

                        if (ni >= 0 && ni < r && nj >= 0 && nj < c
                            and (val + 1) % n == grid[ni][nj]) {
                            q.push({ni, nj, val});
                    }
                }
            }
        }

            while (!q.empty()) {
                auto [x, y, val] = q.front();
                q.pop();
                grid[x][y] = val;
            }
        }

        for (int i = 0; i < r; i++) {
            for (int j = 0; j < c; j++) {
                if (j) cout << " " << grid[i][j];
                else cout << grid[i][j];

            }
            cout << endl;
        }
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
