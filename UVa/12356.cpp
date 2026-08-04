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
    int n, b;


    while (cin >> n >> b, n) {
        
        vector<int> nearestOnLeft(n+2, 0);
        vector<int> nearestOnRight(n+2, 0);

        for (int i = 1; i <= n; i++) {
            nearestOnLeft[i] = i-1;
            nearestOnRight[i] = i+1;
        }

        nearestOnLeft[1] = 0;
        nearestOnRight[n] = 0; 


        for (int k = 0; k < b; k++) {
            int i, j;
            cin >> i >> j;

            int left = nearestOnLeft[i];
            int right = nearestOnRight[j];

            cout << (left == 0 ? "*" : to_string(left));
            cout << ' ' << (right == 0 ? "*" : to_string(right));
            cout << '\n';

            if (left != 0) nearestOnRight[left] = right;
            if (right != 0) nearestOnLeft[right] = left;
            
        }
        cout << '-' << '\n';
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
