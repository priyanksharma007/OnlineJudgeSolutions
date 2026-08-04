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
int dir[5] = {-1, 0, 1, 0, -1};

void compress(int a[][4]) {
    for (int i = 0; i < 4; i++) {
        int pos = 0;
        for (int j = 0; j < 4; j++) {
            if (a[i][j] != 0) {
                a[i][pos++] = a[i][j];
            }
        }
        
        while (pos < 4) {
            a[i][pos++] = 0;
        }
    }
}

void merge(int a[][4]) {
    for (int i = 0; i < 4; i++) {
        for (int j = 0; j + 1 < 4; j++) {
            if (a[i][j] == a[i][j+1]) {
                a[i][j] *= 2;
                a[i][j+1] = 0;
            }
        }
    }
}

void rotate(int a[][4], int revs) {
    for (int turn = 0; turn < revs; turn++) {
        for (int i = 0; i < 4; i++) {
            for (int j = i; j < 3-i; j++) {
               int r = i;
               int c = j;
               int n = 4;
               int curr = a[r][c];

               for (int k = 0; k < 4; k++) {
                    int next = a[c][n-1-r];
                    a[c][n-1-r] = curr;
                    curr = next;
                    int tmp = r;
                    r = c;
                    c = n-1-tmp;
               }
            }
        }
    }
}

void printM(int a[][4]) {
    for (int i = 0; i < 4; i++) {
        for (int j = 0; j < 4; j++) {
            cout << a[i][j] << ' ';
        }
        if (i != 3) cout << endl;
    }
    
}

void solve() {
    int a[4][4];
    for (int i = 0; i < 4; i++) {
        for (int j = 0; j < 4; j++) {
            cin >> a[i][j];

        }
    }

    int move; cin >> move;
    rotate(a, 4-move);
    // printM(a);
    compress(a);
     // printM(a);
    merge(a); 
    // printM(a);
    compress(a);
     // printM(a);
    rotate(a, move);
     // printM(a);

    printM(a);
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
