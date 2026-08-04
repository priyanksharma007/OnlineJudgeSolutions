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

bool rotate(vector<string> &s, int revs) {
    
    int n = (int) s.size();

    for (int m = 0; m < revs; m++) {
        for (int i = 0; i < n; i++) {
            for (int j = i; j < n-1-i; j++) {

                int r = i;
                int c = j;

                int current = s[r][c];

                for (int k = 0; k < 4; k++) {
                    int next = s[c][n-1-r];
                    s[c][n-1-r] = current;
                    current = next;
                    int tmp = r;
                    r = c;
                    c = n-1-tmp;
                }
            }
        }
    }
    return true;
}

void print(vector<string> &s) {
    int n = (int) s.size();
    for (int i = 0; i < n; i++) {
        cout << s[i] << endl;
    }
}

bool equals(vector<string> &s, vector<string> &t) {
    for (int i = 0 ; i < (int) s.size(); i++) {
        if (s[i] != t[i]) return false; 
    }

    return true;
}

void reflectVertically(vector<string> &s) {
    reverse(all(s));
}



void solve() {
    int n;
    int cnt = 1;
    
    while (cin >> n) {
        vector<string> s;
        vector<string> t;

        rep(i, n) {
            string x,y;
            cin >> x >> y;
            s.push_back(x);
            t.push_back(y);
        }

        cout << "Pattern " << cnt << " was ";


        // preservation
        if (equals(s, t)) {
            cout << "preserved.\n";
        } else if (rotate(s, 1) and equals(s, t)) {
            cout << "rotated 90 degrees.\n";
        }  else if (rotate(s, 1) and equals(s, t)) {
            cout << "rotated 180 degrees.\n";
        }  else if (rotate(s, 1) and equals(s, t)) {
            cout << "rotated 270 degrees.\n";
        } else {
            rotate(s, 1);
            reflectVertically(s);
            if (equals(s, t)) {
                cout << "reflected vertically.\n";
            } else if (rotate(s, 1) and equals(s, t)) {
                cout << "reflected vertically and rotated 90 degrees.\n";
            } else if (rotate(s, 1) and equals(s, t)) {
                cout << "reflected vertically and rotated 180 degrees.\n";
            } else if (rotate(s, 1) and equals(s, t)) {
                cout << "reflected vertically and rotated 270 degrees.\n";
            } else {
                cout << "improperly transformed.\n";
            }
        }

        

        cnt++;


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
