// Codeforces 2301 (Good Bye 2026, 29/12/2026) — Problema E: Mooclear War
// Ideia: Dijkstra com várias origens (os vértices de valor máximo M, com distância 0) e relaxamento max(d+1, M-a[v]); a resposta é a maior distância.
// Status: aceito (Codeforces 2301E)

#include <bits/stdc++.h>

using namespace std;

typedef long long ll;
typedef vector<int> vi;
typedef vector<ll> vll;
typedef pair<int, int> pii;
typedef pair<ll, ll> pll;
typedef vector<pii> vii;
typedef map<int, int> mpii;
typedef map<string, int> mpsi;

const int INF = 0x3f3f3f3f;
const ll LINF = 0x3f3f3f3f3f3f3f3fll;
const int MOD = 1e9 + 7;

#define pb push_back
#define F first
#define S second
#define all(x) x.begin(), x.end()
#define sz(x) (int)(x).size()
#define endl '\n'

void dijkstra(int n, ll maior, const vector<ll>& a, const vector<vector<int>>& adj, vector<ll>& dist) {
    dist.assign(n + 1, LINF);
    priority_queue<pair<ll, int>, vector<pair<ll, int>>, greater<pair<ll, int>>> pq;

    for (int i = 1; i <= n; i++) {
        if (a[i] == maior) {
            dist[i] = 0;
            pq.push({0, i});
        }
    }

    while (!pq.empty()) {
        auto [d, u] = pq.top();
        pq.pop();

        if (d > dist[u]) continue;

        for (int v : adj[u]) {
            ll nd = max(maior - a[v], d + 1);
            if (nd < dist[v]) {
                dist[v] = nd;
                pq.push({nd, v});
            }
        }
    }
}

void solucao() {
    int n, m;
    cin >> n >> m;

    vector<ll> a(n + 1);
    ll maior = 0;
    for (int i = 1; i <= n; i++) {
        cin >> a[i];
        maior = max(maior, a[i]);
    }

    vector<vector<int>> adj(n + 1);
    for (int i = 0; i < m; i++) {
        int u, v;
        cin >> u >> v;
        adj[u].pb(v);
        adj[v].pb(u);
    }

    vector<ll> dist;
    dijkstra(n, maior, a, adj, dist);

    ll resp = 0;
    for (int i = 1; i <= n; i++) {
        resp = max(resp, dist[i]);
    }

    cout<<resp<<endl;
}

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int t;
    cin >> t;
    while (t--) {
        solucao();
    }

    return 0;
}
