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

ll dp[100010];
vector<ll> v(102);
int n,k;



int main(){

    cin>> n >> k;

    f(i,1,n+1){
        cin >> v[i];
    }

    

    f(i,0,v[1]+1){
        dp[i]=1;
    }

    for(int i=2;i<=n;i++){
        for(int j=1;j<k+1;j++) dp[j]= (dp[j-1]+dp[j])%mod;
       
        for(int j=k;j>=0;j--){
            
            if(0>j-1-v[i]) break;
            
            dp[j] = (dp[j]-dp[j-1-v[i]] )%mod;
            if(dp[j]<0) dp[j]+=mod;
        }
        
    }
    
    cout << dp[k] << endl;
}