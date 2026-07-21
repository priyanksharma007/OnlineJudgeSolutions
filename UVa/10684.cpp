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


int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n;

    while (cin >> n and n) {

        vector<int> a(n);
        rep(i, n) {
            cin >> a[i];
        }

        int sum = 0, ans = 0;

        for (int i = 0; i < n; i++) {
            sum += a[i];
            ans = max(ans, sum);
            if (sum < 0) sum = 0;
        }


        if (ans) {
            cout << "The maximum winning streak is " << ans << ".\n";
        } else {
            cout << "Losing streak.\n";
        }




    }
    
}
