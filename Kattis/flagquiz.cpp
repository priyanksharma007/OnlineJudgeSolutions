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
    string s;
    getline(cin, s);

    int n;
    cin >> n;
    cin.ignore();
    vector<vector<string>> flags(n);
    rep(i, n) {
        string line;
        getline(cin, line);
        vector<string> parts;
        stringstream ss(line);
        string token;

        while (getline(ss, token, ',')) {
            if (!token.empty() and token[0] == ' ') token.erase(0,1);
            parts.push_back(token);
        }
        flags[i] = parts;
    }
   
    int  m = flags[0].size();
    map<int, vector<int>> freq;

    for (int i = 0; i < n; i++) {
        int max_diff = 0;

        for (int j = 0; j < n; j++) {
            if (i == j) continue;

            int diff = 0;
            for (int k = 0; k < m; k++) {
                if (flags[i][k] != flags[j][k]) diff++;
            }

            max_diff = max(max_diff, diff);

        }

        freq[max_diff].push_back(i);
    }

    auto it = freq.begin();


    for (int idx : (*it).second) {
        for (int i = 0; i < (int) flags[idx].size(); i++) {
            if (i) cout << ", ";
            cout << flags[idx][i];
        }
        cout << endl;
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
