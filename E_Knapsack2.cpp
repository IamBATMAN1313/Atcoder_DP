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

ll w, n;
ll weight[110], price[110], taken[110], dp[110][100005];
ll maxm;
ll i=0;

void knapsack(ll cur, ll value, ll mass){
   i++; 
    
    maxm = (maxm>value)? maxm:value;
    dp[cur][value]= mass;
    if(mass+weight[cur]<=w && cur!=n && ((mass+weight[cur]<dp[cur+1][value+price[cur]]) || (dp[cur+1][value+price[cur]]==-1))) knapsack(cur+1,value+price[cur],mass+weight[cur]);
    if(cur!=n && ((mass < dp[cur+1][value]) || (dp[cur+1][value]==-1))) knapsack(cur+1,value,mass);
}   


int main(){
    memset(dp,-1,sizeof(dp));
    cin >> n >> w;
    f(i,0,n){
        cin >> weight[i] >> price[i];
    }

    knapsack(0,0,0);
    cout << maxm;
}