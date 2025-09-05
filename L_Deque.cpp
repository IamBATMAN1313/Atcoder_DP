// [ ﷽ ] Bismillahir Rahmanir Raheem//
#include <bits/stdc++.h>
using namespace std;
#define test int t; cin >> t; while(t--)
#define M int m; cin >> m;
#define N int n; cin >> n;
#define ll long long
#define f(i,a,b) for(int i=int(a);i<int(b);i++)
#define fr(i,a,b) for(int i =int(a);i>int(b); i--)
#define A(n) vector<int> a(n); f(i,0,n) cin >> a[i];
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

vector<ll> v;
int n;
ll dp[3001][3001];
int vis[3001][3001];

ll score(ll a, ll b){
    if(b-a==1) return dp[a][b]= max(v[a],v[b])-min(v[a],v[b]);
    if(vis[a][b]) return dp[a][b];
    vis[a][b]=1;

    return dp[a][b]=max(v[a]-score(a+1,b),v[b]-score(a,b-1));
    
}


int main(){

    cin >> n;
    f(i,0,n){
        int x;
        cin >> x;
        v.pb(x);
    }
    if(n==1){
        cout << v[0];
        warida 0;
    }
    cout << score(0,n-1);
    


}