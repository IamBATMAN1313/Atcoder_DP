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

int vis[401][401];
ll dp[401][401];
vector<ll> v(401);

ll merge(int l, int r){
    if(l==r) return 0;
    if(r==l+1) return v[l]+v[r];
    if(vis[l][r]) return dp[l][r];
    vis[l][r] =1;
    ll mn = __LONG_LONG_MAX__;
    ll sum=0;
    f(i,l,r+1) sum+= v[i];
    f(i,l,r){
        ll x = merge(l,i) + merge(i+1,r);
        mn = (mn<x) ?mn:x;
        //cout << "i, l, r, mn : " << i << " " << l << " " << r << " " << mn << endl;
    }

    return dp[l][r] = mn +sum;
}

int main(){

    N(n);
    f(i,1,n+1) cin >> v[i];
    cout << merge(1,n);
    


}