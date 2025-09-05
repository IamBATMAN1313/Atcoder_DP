// // [ ﷽ ] Bismillahir Rahmanir Raheem//
// #include <bits/stdc++.h>
// using namespace std;
// #define test int t; cin >> t; while(t--)
// #define M int m; cin >> m;
// #define N int n; cin >> n;
// #define ll long long
// #define f(i,a,b) for(int i=int(a);i<int(b);i++)
// #define fr(i,a,b) for(int i =int(a);i>int(b); i--)
// #define A(n) vector<int> a(n); f(i,0,n) cin >> a[i];
// #define pb push_back
// #define bg begin()
// #define ed end()
// #define sz size()
// #define pii pair<int,int>
// #define vi vector<int>
// #define mii map<int,int>
// #define vpi vector<pair<int,int>>
// #define SORT(x) sort(x.begin(),x.end())
// #define ALL(x) (x.begin(), x.end())
// #define YY cout << "YES\n"
// #define NN cout << "NO\n"
// #define fast ios_base::sync_with_stdio(false);cin.tie(NULL);cout.tie(NULL);
// #define warida return

// const int mod=1e9+7;
// const int INF = 2147483647;

// stack<char> ans;
// string s,t;
// int dp[3001][3001];

// int lcs(int x, int y){
//     if(x==0 || y==0) return 0;
//     if(dp[x][y]!=-1) return dp[x][y];
//     if(s[x-1]==t[y-1]){
//         return dp[x][y] = lcs(x-1,y-1) +1;
//     }
//     int l = (dp[x][y-1]!=-1)? dp[x][y-1]: lcs(x,y-1);

//     int k = (dp[x-1][y]!=-1)? dp[x-1][y]: lcs(x-1,y);

//     return dp[x][y] = max(l,k);
// }

// int main(){

//     cin >> s >> t;
//     int m = s.sz;
//     int n = t.sz;
//     f(i,1,m+1){
//         f(j,1,n+1){
//             dp[i][j]=-1;
//         }
//     }

//     lcs(m,n);

//     for(int i=m,j=n;i>0 && j>0;){

//         if(dp[i][j]==dp[i-1][j-1] + (s[i-1]==t[j-1])){
//             if(s[i-1]==t[j-1]) ans.push(s[i-1]);
//             i--;
//             j--;
//         }
//         else if(dp[i][j]==dp[i-1][j]) i--;
//         else j--;

//     }
//     while(!ans.empty()){
//         cout << ans.top();
//         ans.pop();
//     }

// }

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

int dp[3005][3005];
string a,b;

int solve(int i, int j){
    if(i<0|| j<0) return 0;
    if(dp[i][j]!=-1) return dp[i][j];
    int ans;
    if(a[i]==b[j]) ans = 1+solve(i-1,j-1);
    else ans = max(solve(i-1,j), solve(i,j-1));
    return dp[i][j] = ans;
}


int main(){
    memset(dp,-1,sizeof(dp));
    int x =0;
    cin >> a >> b;
    stack<char> c;
    solve(a.length()-1, b.length()-1);
    for(int i=a.length()-1, j = b.length()-1; i>-1 && j >-1;){
        if(a[i]==b[j]){
            c.push(a[i]);
            i--;
            j--;
        }
        else if(dp[i-1][j]== dp[i][j]) i--;
        else j--;
    }
    while(!c.empty()){
        cout << c.top();
        c.pop();
    }
}