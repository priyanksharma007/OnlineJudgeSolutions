#include<bits/stdc++.h>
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
template<class T>
using V = vector<T>;
template<class T>
using VV = V<V<T> >;
template<class T>
using P = pair<T, T>;
using vi = vector<int>;
#define ii pair<int, int>
#define mp make_pair
int dir[5] = {-1, 0, 1, 0, -1};

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
#ifdef LOCAL
    freopen("input.txt", "r", stdin);
    freopen("output.txt", "w", stdout);
#endif

    int n;
    while (cin >> n and n != 0) {
        int m;
        cin >> m;
        vector<vector<int>> graph(n, vector<int>());
        rep(i,m) {
            int u, v;
            cin >> u >> v;
            graph[u].pb(v);
            graph[v].pb(u);
        }

        auto bfs = [&](int start) -> bool {
            const int INF = INT_MAX;
            vector<int> color(n, INF);
            bool isBipartite = true;
            queue<int> q;
            q.push(start);

            while (!q.empty() and isBipartite) {
                int u = q.front();
                q.pop();
                for (int v : graph[u]) {
                    if (color[v] == INF) {
                        color[v] = 1 - color[u];
                        q.push(v);
                    } else if (color[v] == color[u]) {
                        isBipartite = false;
                        break;
                    }
                }
            }
            return isBipartite;
        };

        bool isBipartite = bfs(0);
        cout << (!isBipartite ? "NOT BICOLORABLE." : "BICOLORABLE.") << endl;


    }
}
