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

void solve() {
    int n;
    while (cin >> n and n) {
        string ans(32, '?');
        rep(i, n) {
            string op;
            cin >> op;

            if (op == "SET") {
                int b;
                cin >> b;
                ans[b] = '1';
            } else if (op == "CLEAR") {
                int b;
                cin >> b;
                ans[b] = '0';
            } else if (op == "OR") {
                int b, c;
                cin >> b >> c;

                if (ans[b] != '?' and ans[c] != '?') {
                    ans[b] = ((ans[b] - '0') or (ans[c] - '0')) + '0';
                } else if (ans[b] == '1' or ans[c] == '1') {
                    ans[b] = '1';
                } else {
                    ans[b] = '?';
                }

            } else {
                int b, c;
                cin >> b >> c;  
                if (ans[b] != '?' and ans[c] != '?') {
                    ans[b] = ((ans[b] - '0') and (ans[c] - '0')) + '0';
                } else if (ans[b] == '0' or ans[c] == '0') {
                    ans[b] = '0';
                } else {
                    ans[b] = '?';
                }
            }

        }
        reverse(all(ans));
        cout << ans << endl;
        ans.clear();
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
