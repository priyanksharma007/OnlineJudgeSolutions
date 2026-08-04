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
        string dummy;
        cin >> dummy; 
        vector<string> s(n);
        rep(i, n) {
            getline(cin, s[i]);
        }


        int min_gap = 26;
        vector<int> gaps(n);
        rep(r, n) { 
            int count = 0;
            rep(c, 25) {
                if (s[r][c] == ' ') count++;
            }
            gaps[r] = count;

            if (min_gap > count) {
                min_gap = count;
            }
        }

        int total_void = 0;
        rep (r, n) {
            total_void += gaps[r] - min_gap;
        }

        cout << total_void << endl;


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
