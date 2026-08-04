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

vector<pair<int, int>> moves = {
    {2, 1}, {1, 2}, {-1, 2}, {-2, 1},
    {2, -1}, {1, -2}, {-1, -2}, {-2, -1}
};

bool check(vector<string> &a, int i, int j) {
    for (auto [dx, dy] : moves) {
        int x = i + dx;
        int y = j + dy;
        if (x >= 0 and x < 5 and y >= 0 and y < 5 and a[x][y] == 'k') {
            // cout << i << " and " << j << endl;
             return false;
        }
    }

    return true;
}

void solve() {
    vector<string> board(5);
    rep(i, 5) {
        cin >> board[i];
    }

    bool ans = true;
    int cnt = 0;
    rep(i, 5) rep(j, 5) {
        if (board[i][j] == 'k') {
            cnt++;
            ans = ans and check(board, i, j);
        }
    }

    if (cnt == 9 and ans) {
        cout << "valid" << endl;
    } else {
        cout << "invalid" << endl;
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
