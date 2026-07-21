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
    int tc;
    cin >> tc;

    for (int t = 1; t<=tc; t++) {
        vector<set<int>> arr(3);
        for (int i = 0; i < 3; i++) {
            int n;
            cin >> n;

            for (int j = 0; j < n; j++) {
                int x;
                cin >> x;
                arr[i].insert(x);
            }
        }    


        vector<vector<int>> res(3);

        for (int i = 0; i < 3; i++) {
            for (auto x  : arr[i]) {
                int first = (i+1) % 3;
                int second = (i+2) % 3;
                if (!arr[first].count(x) and !arr[second].count(x)) {
                    res[i].push_back(x);
                }
            }
        }

        int max_idx = 0;
        int max_len = 0;

        vector<int> winners;

        for (int i = 0 ; i < 3; i++) {
            if ((int) res[i].size() > max_len) {
                max_len = (int) res[i].size();
            }
        }

        for (int i = 0; i < 3; i++) {
            if ((int)res[i].size() == max_len) {
                winners.push_back(i);
            }
        }
       

        cout << "Case #" << t << ":\n";

        for (auto idx : winners) {
            int mxlen = (int) res[idx].size();
            cout << idx + 1 << " " << mxlen;
            for (int i = 0; i < mxlen; i++) {
                cout << " " << res[idx][i];
            }
            cout << endl;

        }

        // cout << endl;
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
