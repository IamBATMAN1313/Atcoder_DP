// [ ﷽ ] Bismillahir Rahmanir Raheem//
#include <bits/stdc++.h>
using namespace std;
#define test int t; cin >> t; while(t--)
#define N(n) int n; cin >> n;
#define ll long long
#define f(i,a,b) for(int i=int(a);i<int(b);i++)
#define fr(i,a,b) for(int i =int(a);i>int(b); i--)
#define A(a,n) vector<int> a(n); f(i,0,n) cin >> a[i];
#define pb push_back
#define bg begin()
#define ed end()
#define sz size()
#define pii pair<int,int>
#define vi vector<int>
#define mii map<int,int>
#define vpi vector<pair<int,int>>
#define SORT(x) sort(x.begin(),x.end())
#define ALL(x) (x.begin(), x.end())
#define YY cout << "YES\n"
#define NN cout << "NO\n"
#define fast ios_base::sync_with_stdio(false);cin.tie(NULL);cout.tie(NULL);
#define warida return

const int mod=1e9+7;
const int INF = 2147483647;


ll inv(ll a, ll m) {
return a <= 1 ? a : m - (long long)(m/a) * inv(m % a, m) % m;}


ll bigmod(ll a, ll b, ll m){
    //a^b (mod m)
    if(b==0) return 1;
    if(b==1) return a%m;
    ll x = bigmod(a,b/2,m);
    if(b%2) return (((x*x)%m)*a)%m;
    return (x*x)%m;
}

ll dp[100005][2];
int vis[100005];
vi v[100005];


void dfs(int n){
    vis[n] =1;
    for(auto child:v[n]){
        if(!vis[child]){
        dfs(child);
        dp[n][0] = (((dp[child][0]+dp[child][1])%mod)*dp[n][0])%mod;
        //cout << dp[child][0] << "**" << endl;
        dp[n][1] = (dp[n][1]*dp[child][0])%mod;
        //cout << dp2[n][1] + dp2[n][0] << endl;
        }
    }

    
}


int main(){
    fast;
    N(n);
    f(i,1,n){
        int x,y;
        cin >> x >> y;
        v[x].pb(y);
        v[y].pb(x);
    }

    f(i,1,n+1){
        dp[i][0] = dp[i][1]=1;
    }
    dfs(1);
    //cout << dp[9][1] + dp[9][0]  << endl << dp[4][1]+ dp[4][0] << endl <<  dp[3][0]+dp[3][1] << endl << dp[7][0]+dp[7][1];
    cout << (dp[1][0] + dp[1][1])%mod;


}