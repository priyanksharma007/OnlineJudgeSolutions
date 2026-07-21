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

class UnionFind {
private:
    vector<int> parent, rank, setSize;
    int numSets;

public:
    UnionFind(int N) {
        parent.assign(N, 0);
        for (int i = 0; i < N; i++) parent[i] = i;
        rank.assign(N, 0);
        setSize.assign(N, 1);
        numSets = N;
    }

    int findSet(int i) { return parent[i] == i ? i : parent[i] = findSet(parent[i]); }
    bool isSameSet(int i, int j) { return findSet(i) == findSet(j); }
    int numDisjointSets() { return numSets; }
    int sizeOfset(int i) { return setSize[findSet(i)]; }

    void unionSet(int i, int j) {
        if (isSameSet(i, j)) return;
        int x = findSet(i), y = findSet(j);
        if (rank[x] > rank[y]) swap(x,y);
        parent[x] = y;
        if (rank[x] == rank[y]) ++rank[y];
        setSize[y] += setSize[x];
        --numSets;
    }
};

bool isValid(vector<int> &a) {
    for (int i = 0; i < 8; i++) {
        for (int j = i + 1; j < 8; j++) {
            if (j - i == abs(a[i] - a[j])) {
                return false;
            }
        }
    }

    return true;
}

void solve() {
    int r, c;
    cin >> r >> c;

    vector<int> a({1,2,3,4,5,6,7,8});

    int cnt = 1;
    while (next_permutation(all(a))) {
        if (a[c-1] == r and isValid(a)) {
            cout << setw(2) << cnt++ << "      ";
            for (int i = 0; i < 8; i++) {
                if (i) cout << ' ';
                cout << a[i];
            }
            cout << '\n';
        }
    }
    

}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int t = 1;
    cin >> t;
          

    while (t--) {
        cout << "SOLN       COLUMN\n";
        cout << " #      1 2 3 4 5 6 7 8\n\n";  
        
        solve();
        if (t) cout << endl;
    }
}
