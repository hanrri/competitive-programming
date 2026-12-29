// Codeforces 2301 (Good Bye 2026, 29/12/2026) — Problema B: Eating Contest
// Ideia: Alice ganha se a posição inicial está na borda ou se n·m é par; senão, ganha Bob.
// Status: aceito (Codeforces 2301B)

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

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int h; cin>>h;
    while(h--){
        int n, m; cin>>n>>m;
        int x, y; cin>>x>>y;

        if(x==1 || x==n || y==1 || y==m) cout<<"Alice"<<endl;
        else{
            if((n*m-5)%2==1) cout<<"Alice"<<endl;
            else cout<<"Bob"<<endl;
        }
    }

    return 0;
}
