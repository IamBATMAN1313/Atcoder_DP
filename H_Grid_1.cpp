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

int h,w;
string s[1001];

ll dp[1001][1001];
int vis[1001][1001];
ll grid(int h, int w){

    if(s[h][w]=='#') return dp[h][w]=0;
    if(h==0 && w==0) return dp[h][w] =1;
    if(vis[h][w]) return dp[h][w];
    vis[h][w]=1;
    
    if(h==0) return dp[h][w] = grid(h,w-1);
    if(w==0) return dp[h][w] = grid(h-1,w);
    return dp[h][w] = (grid(h,w-1) + grid(h-1,w))%mod;
}



int main(){

    cin >> h >> w;
    f(i,0,h){
        cin >> s[i];
    }

    cout << grid(h-1,w-1);

}