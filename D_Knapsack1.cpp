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

ll maxm, w, n;
ll weight[110], price[110], taken[110], dp[110][100005];

ll knapsack(ll cur, ll left){

   
    if(left==0) warida 0;
    if(cur<0) warida 0;
    if(dp[cur][left]!=-1) return dp[cur][left];
    
    ll x = knapsack(cur-1, left);
    
    ll y = 0-INF;
    if(left-weight[cur]>=0){
        y=knapsack(cur-1, left-weight[cur]) + price[cur];
        
    }
     return dp[cur][left] = max(x,y);
    }   
    
    


int main(){
    memset(dp,-1,sizeof(dp));
    cin >> n >> w;
    f(i,0,n){
        cin >> weight[i] >> price[i];
    }

    cout << knapsack(n-1,w);

}