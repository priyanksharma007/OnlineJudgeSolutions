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
    string s;

    while (cin >> s) {
        int n = (int)s.size();

        vector<int> nearestOnLeft(n+2, 0);
        vector<int> nearestOnRight(n+2, 0);

        nearestOnLeft[n+1] = n+1;
        nearestOnRight[n+1] = n+1;

        if (s[0] == '.') {
            nearestOnLeft[1] = -1e6;
        }

        if (s[n-1] == '.') {
            nearestOnRight[n] = 1e6;
        }


        int left = -1e6;
        for (int i = 1; i <= n; i++) {
            char bed = s[i-1];
            if (bed == 'X') {
                left = i;
            }

            nearestOnLeft[i] = left;

        }

        int right = INT_MAX;
        for (int i = n; i >= 1; i--) {
            char bed = s[i-1];
            if (bed == 'X') {
                right = i;
            }

            nearestOnRight[i] = right;
        }

        
        

        int ans = 0;
        for (int i = 0; i < n; i++) {
            if (s[i] == 'X') continue;
            int gap = min(i+1 - nearestOnLeft[i+1], nearestOnRight[i+1] - (i+1) );
            ans = max(gap-1, ans);
        }

        cout << ans << endl;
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
