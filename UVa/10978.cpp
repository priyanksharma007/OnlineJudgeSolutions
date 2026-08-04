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
   while (cin >> n and n != 0) {
        
        int start = 0;
        vector<string> ans(n);
        for (int i = 0; i < n; i++) {
            string card, word;
            cin >> card >> word;

            while (ans[start] != "") {
                start = (start + 1) % n;
            }

            int current = start;
            int steps = word.length() - 1;

            for (int cnt = 0; cnt < steps;) {
                current = (current + 1) % n;
                if (ans[current] == "") {
                    cnt++;
                }
            }

            ans[current] = card;
            start = current;
        }       

        for (int i = 0; i < n; i++) {
            if (i) cout << " " << ans[i];
            else cout << ans[i];
        }

        cout << '\n';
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
