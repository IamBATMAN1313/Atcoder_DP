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

int n;
double dp[301][301][301];
int vis[301][301][301];
int ii=0;
double ev(int a, int b, int c){
    ii++;
    if(a==0 && b==0 && c==0) return 0;

    if(vis[a][b][c]) return dp[a][b][c];
    vis[a][b][c]=1;
    double pa = 1.0*a/n;
    double pb = 1.0*b/n;
    double pc = 1.0*c/n;
    double p0 = 1.0-pa-pb-pc;

    double ea=0,eb=0,ec=0;
    if(a>0) ea = pa*(ev(a-1,b,c));
    if(b>0) eb = pb*(ev(a+1,b-1,c));
    if(c>0) ec = pc*(ev(a,b+1,c-1));

    return dp[a][b][c]= (1+ea+eb+ec)/(1-p0);


}


int main(){

    int a=0,b=0,c=0;
    cin >> n;
    f(i,0,n){
        int x;
        cin >> x;
        switch(x){
            case 1: a++;
            break;
            case 2: b++;
            break;
            case 3: c++;
            break;
        }
    }

    printf("%.10f",ev(a,b,c));
    cout << endl << 1.0*137/12;
}