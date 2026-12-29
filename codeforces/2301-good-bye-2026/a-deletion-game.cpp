// Codeforces 2301 (Good Bye 2026, 29/12/2026) — Problema A: Deletion Game
// Ideia: marca as somas de todos os pares (inclusive um elemento com ele mesmo) e conta quantos elementos são iguais a alguma dessas somas, O(n²).
// Status: aceito (Codeforces 2301A)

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

//eu não preciso fazer as coisas mesmo, se eu somasse e fosse tirando, talvez desse problema
//eu posso simplesmente saber que dá certo e contar

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int n; cin>>n;
    while(n--){
        int h; cin>>h;
        vll a(h);
        for(int i = 0; i < h; i++) cin>>a[i];

        int resp = 0;

        vector<bool> possivel(2*a[h-1]+1, false);
        for(int i=0; i<h-1; i++){
            for(int j=i; j<h-1; j++){
                possivel[a[i]+a[j]]=true;
            }
        }

        for(int i=0; i<h; i++){
            if(possivel[a[i]]) resp++;
        }

        cout<<resp<<endl;
    }

    return 0;
}
