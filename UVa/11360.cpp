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

void solve(int case_no) {
    int n;
  
    cin >> n;
    {
        vector<string> mat(n);
        rep(i, n) {
            cin >> mat[i];
        }

        int ops;
        cin >> ops;
        rep(i, ops) {
            string op;
            cin >> op;
            if (op == "row" or op == "col") {
                int a, b;
                cin >> a >> b;
                a--, b--;
                if (op == "row") {
                    swap(mat[a], mat[b]);
                } else {
                    for (int j = 0; j < n; j++) {
                        swap(mat[j][a], mat[j][b]);
                    }
                }
            } else if (op == "inc") {
                rep(p, n) {
                    rep(q, n) {
                        char c = mat[p][q];
                        mat[p][q] = (((c - '0') + 1) % 10) + '0';
                    }
                }
            } else if (op == "dec") {
                rep(p, n) {
                    rep(q, n) {
                        char c = mat[p][q];
                        mat[p][q] = (((c - '0') - 1 + 10) % 10) + '0';
                    }
                }
            } else {
                for (int i = 0; i < n; i++) {
                    for (int j = i; j < n; j++) {
                        swap(mat[i][j], mat[j][i]);
                    }
                }
            }
        }

        cout << "Case #" << case_no << endl;
        rep(i, n) {
            cout << mat[i] << endl;
        }
        cout << endl;


    }

}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int t = 1;
    cin >> t;
    
    for (int i  = 1; i <= t; i++) {
        solve(i);

    }
}
