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

ll cache[14][14][14];
int n, p, r;
ll ans;
vector<int> a;
int getRightVisible(vector<int>& current) {
    int cnt = 0;
    int mx = 0;
    int n = current.size();

    for (int i = n-1; i >= 0; i--) {
        if (current[i] > mx) {
            mx = current[i];
            cnt++;

        }
    }

    return cnt;
}

void generatePermutations(int pos,
                          int leftVisible,
                          int maxHeight,
                          vector<int> &current, vector<bool>& used) {
    if (pos == n) {
        // check from right
        if (getRightVisible(current) == r) ans++;
        return;
    }   

        for (int i = 0; i < n; i++) {
            if (!used[i]) {

                int height = a[i];
                int newLeftVisible = leftVisible;
                int newMaxHeight = maxHeight;
                if (height > maxHeight) {
                    newLeftVisible++;
                    newMaxHeight = height;
                }

                // pruning
                if (newLeftVisible > p || newLeftVisible + n - 1 - pos < p) {
                    continue;
                }

                used[i] = true;
                current[pos] = a[i];
                generatePermutations(pos + 1,
                 newLeftVisible, newMaxHeight, current, used);
                used[i] = false;
            }
        }

}


void solve() {
    cin >> n >> p >> r;

    if (cache[n][p][r] != -1) {
        cout << cache[n][p][r] << endl;
        return;
    }
    ans = 0;

    a.resize(n);
    for (int i = 0; i < n; i++) {
        a[i] = i + 1;
    }
    vector<int> current(n);
    vector<bool> used(n, false);

    

    generatePermutations(0, 0, 0, current, used);
    cache[n][p][r] = ans;
    cout << ans << endl;

}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int t = 1;
    cin >> t;
    memset(cache, -1, sizeof(cache));
    while (t--) {
        solve();
    }
}
