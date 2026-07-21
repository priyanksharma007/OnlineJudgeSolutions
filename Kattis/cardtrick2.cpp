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
    cin >> n;

    queue<int> q;
    q.push(n);

    for (int i = n-1; i >= 1; i--) {
        q.push(i);
        for (int j = 0; j < i; j++) {
            q.push(q.front());
            q.pop();
        }
    }

    vector<int> ans;

    while (!q.empty()) {
        ans.push_back(q.front());
        
        q.pop();
    }

    reverse(all(ans));
    for (auto x : ans) {
        cout << x << " ";
    }
    cout << endl;

}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int t = 1;
    cin >> t;
    while (t--) {
        solve();
    }
}
