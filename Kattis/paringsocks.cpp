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

void print(vector<int>&a) {
    for (int x : a) {
        cout << x << " "; 
    }
    cout << endl;
}

void solve() {
    int n;
    cin >> n;
    vector<int> a(2*n);
    rep(i, 2*n) {
        cin >> a[i];
    }

  
    vector<int> b;
    int cnt = 0;
    while (!a.empty()) {
        if (b.empty()) {
            b.push_back(a.back());
            a.pop_back();
            cnt++;
            
            // cout << cnt << endl;
        } else {
            if (a.back() == b.back()) {
                a.pop_back();
                b.pop_back();
                cnt++;
                // print(a);
                // print(b);
            } else {
                b.push_back(a.back());
                a.pop_back();
                cnt++;
                // print(a);
                // print(b);   
            }
        }
        // print(a);
            // print(b);    


        //
    }

    if (b.empty()) cout << cnt << endl;
    else cout << "impossible";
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
