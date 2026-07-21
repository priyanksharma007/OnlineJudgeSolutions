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

    for (int t = 1; t <= n; t++) {
        int ans = 0;

        string s;
        cin >> s;

        int k = (int) s.size();


        vector<bool> v(k, true);

        for (int i = 0; i < k; i++) {
            if (s[i] == 'D') {
                v[i] = false;
            } else if (s[i] == 'B') {
                v[i] = false;
                if (i - 1 >= 0) {
                    v[i-1] = false;
                }

                if (i - 2 >= 0) {
                    v[i-2] = false;
                }
            } else if (s[i] == 'S') {
                v[i] = false;
                if (i - 1 >= 0) {
                    v[i-1] = false;
                }

                if (i+1 >= 0) {
                    v[i+1] = false;
                }
            }
        }

        for (auto x : v) {
            ans += x;
        }


        cout << "Case " << t << ": " << ans << endl;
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
