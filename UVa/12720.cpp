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

void solve(int t) {
    string a;
    cin >> a;

    string s;

    int n = (int) a.size();
    int l  = (n-1) / 2;
    int r = n / 2;
    int len = n;
    while (l >= 0 || r < n) {
        if (len % 2) { // odd
            int left_count = l + 1;
            int right_count = n - r;

            if (left_count > right_count) {
                s.push_back(a[l--]);
            } else {
                s.push_back(a[r++]);
            }
            len--;
        } else {
            if (l >= 0 and a[l] == '1') {
                s.push_back(a[l--]);
                len--;
            } else {
                if (r < n) { s.push_back(a[r++]); len--; }
            } 
        }
    }



    cout << "Case #" << t << ": " << stoi(s, nullptr, 2) << endl;





}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int t = 1;
    cin >> t;
    int test_case = 1;
    while (t--) {
        solve(test_case);
        if (t) cout << endl;
    }
}
