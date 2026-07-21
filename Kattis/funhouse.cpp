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
// int dir[5] = {-1, 0, 1, 0, -1};

void solve() {
    int n, m; 
    int house = 1;
    while (cin >> m >> n and n!= 0) {
        vector<string> a(n);
        rep(i, n) cin >> a[i];
    // rep(i, n) {
    //     cout << a[i] << endl;
    // }

        int sx=0;
        int sy=0;

        for (int i = 0; i < n; i++) {
            for (int j = 0; j < m; j++) {
                if (a[i][j] == '*') {
                    sx = i;
                    sy = j;
                }
            }
        }

        vector<int> dir;

        if (sx == 0) {
            dir = {1, 0};
        } else  if (sy == 0) {
            dir = {0, 1};
        } else if (sx == n-1) {
            dir = {-1, 0};
        } else {
            dir = {0, -1};
        }




        int x = sx;
        int y = sy;
        do {
            int nx = x + dir[0];
            int ny = y + dir[1];

            x = nx;
            y = ny;

            if (a[x][y] == '/') {
                int dx = -dir[1];
                int dy = -dir[0];
                dir = {dx, dy};
            } else if (a[x][y] == '\\') {
                int dx = dir[1];
                int dy = dir[0];
                dir = {dx, dy};
            }

        } while (x > 0 and x < n-1 and y > 0 and y < m-1);

        a[x][y] = '&';

        
        cout << "HOUSE " << house++ << endl;        
        rep(i, n) {
            cout << a[i] << endl;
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
