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

    int R, S, K;
    cin >> R >> S >> K;

    vector<string> grid(R);
    rep(i, R) {
        cin >> grid[i];
    }

    vector<vector<int>> pref(R+1, vector<int>(S+1, 0));

    for (int i = 1; i <= R; i++) {
        for (int j = 1; j <= S; j++) {
            pref[i][j] = (grid[i-1][j-1] == '*') 
                            + pref[i-1][j] + pref[i][j-1] - pref[i-1][j-1];
        }
    }

    int maxKills = 0;
    int ans_x = -1;
    int ans_y = -1;

    for (int i = 0; i <= R - K; i++) {
        for (int j = 0; j <= S -K; j++) {

            int a,b,c,d;
            a = i, b = j;
            c = i+K-1, d=j+K-1;


            int kills = pref[c][d] - pref[c][b+1] - pref[a+1][d] + pref[a+1][b+1];

            if (kills > maxKills) {
                maxKills = kills;
                ans_x = a;
                ans_y = b;
            }
        }
    }
    int a = ans_x;
    int b = ans_y;
    cout << maxKills << endl;
    
    for (int i = a + 1; i < a + K -1; i++) {
        grid[i][b] = '|';
    }

    for (int i = a + 1; i < a + K -1; i++) {
        grid[i][b+K-1] = '|';
    }

    for (int j = b + 1; j < b+K-1; j++) {
        grid[a][j] = '-';
    }


    for (int j = b + 1; j < b+K-1; j++) {
        grid[a + K - 1][j] = '-';
    }

    grid[a][b] = '+';
    grid[a+K-1][b + K -1 ] = '+';
    grid[a][b+K-1] = '+';
    grid[a+K-1][b] = '+'; 

    rep(i, R) {
        cout << grid[i] << endl;
    }

}
