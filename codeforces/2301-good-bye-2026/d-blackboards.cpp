// Codeforces 2301 (Good Bye 2026, 29/12/2026) — Problema D: Blackboards
// Ideia: ordena os dois quadros em ordem decrescente e testa, com somas de prefixo, as combinações de tamanhos i e i±1, ficando com a maior.
// Status: aceito (Codeforces 2301D)

#include <bits/stdc++.h>

using namespace std;

typedef long long ll;
typedef vector<int> vi;
typedef vector<ll> vll;
typedef pair<int, int> pii;
typedef pair<ll, ll> pll;
typedef vector<pii> vii;
typedef map<int, int> mpii;
typedef map<ll, ll> mpll;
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

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    ll t; cin>>t;
    while(t--){
        ll n, m; cin>>n>>m;
        vll quadro[2] = {vll(n), vll(m)};
        for(ll i=0; i<n; i++) cin>>quadro[0][i];
        for(ll i=0; i<m; i++) cin>>quadro[1][i];

        sort(all(quadro[0]), greater<ll>());
        sort(all(quadro[1]), greater<ll>());

        vll prefixo(n+1, 0), prefixo2(m+1, 0);
        for(int i=0; i<n; i++) prefixo[i+1] = prefixo[i] + quadro[0][i];
        for(int i=0; i<m; i++) prefixo2[i+1] = prefixo2[i] + quadro[1][i];

        ll resp = -LINF;
        int lim = min(n, m);
        for(int i=1; i<=lim; i++){
            resp = max(resp, 2*prefixo[i] + prefixo2[i-1] + prefixo2[i]);
            resp = max(resp, 2*prefixo2[i] + prefixo[i-1] + prefixo[i]);

            if(i+1 <= m){
                resp = max(resp, 2*prefixo[i] + prefixo2[i] + prefixo2[i+1]);
            }
            if(i+1 <= n){
                resp = max(resp, 2*prefixo2[i] + prefixo[i] + prefixo[i+1]);
            }
        }
        cout<<resp<<endl;
    }
    return 0;
}
