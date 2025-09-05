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

vector<int> child[100001];
vector<pii> edge;
int dp[100001];
int vis[100001];

int path(int t){
    if(child[t].empty()) return 0;
    if(vis[t]) return dp[t];
    vis[t]=1;
    int l =-1;
    for(auto x:child[t]){
        l = max(l,path(x)+1);
    }
    return dp[t] = l;

}

int n,m;
int main(){

    cin >> n >>m;
    f(i,0,m){
        int x,y;
        cin >> x >>y;
        child[x].pb(y);
        pair<int,int> k(x,y);
        edge.pb(k);
    }

    int r=0;
    f(i,0,n+1){
        r=max(r,path(i));
    }

    cout << r;




}