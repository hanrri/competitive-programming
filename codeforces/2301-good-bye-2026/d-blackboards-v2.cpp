// Codeforces 2301 (Good Bye 2026, 29/12/2026) — Problema D: Blackboards
// Ideia: primeira tentativa, gulosa: sempre tira o maior valor atual entre os dois quadros. Não é ótimo.
// Status: falha no exemplo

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
        mpll mapa[2];
        for(ll i=0; i<n; i++){
            ll a; cin>>a; mapa[0][-a]++;
        }
        for(ll i=0; i<m; i++){
            ll a; cin>>a; mapa[1][-a]++;
        }

        ll soma=0;
        ll delta[2] = {0,0};

        while(!mapa[0].empty() && !mapa[1].empty()){
            int q; ll x;
            mpll::iterator it;

            if(mapa[0].empty()){
                q=1;
                it = mapa[1].begin();
                x = -it->F + delta[1];
            }else if(mapa[1].empty()){
                q=0;
                it = mapa[0].begin();
                x = -it->F + delta[0];
            }else{
                auto it1 = mapa[0].begin();
                auto it2 = mapa[1].begin();
                ll val0 = -it1->F + delta[0];
                ll val1 = -it2->F + delta[1];
                
                if(val0 > val1){
                    q = 0;
                    it = it1;
                    x = val0;
                }else{
                    q = 1;
                    it = it2;
                    x = val1;
                }
            }

            soma += x;
            delta[q] += x;
            delta[1-q] -= x;
            //isso é legal, vlw tia rosi

            it->S--;
            if(it->S == 0) mapa[q].erase(it);
        }
        cout<<soma<<endl;
    }

    return 0;
}
