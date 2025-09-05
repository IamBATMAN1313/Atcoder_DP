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

vector<double> v(3000);
double dp[3000][3000];


double coins(int x, int y){

    if(x==0 && y==0) return dp[x][y]=1;
    if(y==0){
        if(dp[x-1][y]==-1) dp[x-1][y]= coins(x-1,y);
        return dp[x][y]= dp[x-1][y]*(v[x]);
    }
    if(x==0){
        
        if(dp[x][y-1]==-1) dp[x][y-1]= coins(x,y-1);
        return dp[x][y]= dp[x][y-1]*(1-v[y]);
    }
    if(dp[x-1][y]==-1) dp[x-1][y]= coins(x-1,y);
    if(dp[x][y-1]==-1) dp[x][y-1]= coins(x,y-1);
    //cout << dp[x][y] << endl;
    return dp[x][y]= dp[x-1][y]*(v[x+y])+dp[x][y-1]*(1-v[x+y]);

}




int main(){
    fast;
    N;
    f(i,1,n+1){
        cin>> v[i];
    }
    
    f(i,0,n){
        f(j,0,n){
            dp[i][j]=-1;
        }
    }
   
    double sum =0;
    
    f(i,n/2+1,n+1){
        sum+= coins(i,n-i);
    }
    printf("%.9lf",sum);

}