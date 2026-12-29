// Codeforces 2301 (Good Bye 2026, 29/12/2026) — Problema C: Learning Bitwise Operations
// Ideia: guloso do bit mais alto ao mais baixo: mantém o bit na máscara se ao menos k números ficam iguais sob ela; senão, soma o bit à resposta.
// Status: aceito (Codeforces 2301C)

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

const int MAXV = 1 << 20;
int cont[MAXV];
int carimbo[MAXV];
int tempo = 0;

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int t; cin>>t;
    while(t--){
        int n, k; cin>>n>>k;
        vi a(n);
        for(int i=0; i<n; i++) cin>>a[i];

        int mask=0, resp=0;

        for(int b=19; b>=0; b--){
            int nova_mask = mask | (1 << b);
            tempo++;
            bool ok = false;

            for(int i=0; i<n; i++){
                int v = a[i] & nova_mask;
                if(carimbo[v] != tempo){
                    carimbo[v] = tempo;
                    cont[v] = 1;
                }else{
                    cont[v]++;
                }
                if(cont[v] >= k){
                    ok = true;
                    break;
                }
            }

            if(ok) mask = nova_mask;
            else resp |= (1 << b);
        }
        cout<<resp<<endl;
    }
    return 0;
}
