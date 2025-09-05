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

vi v;

int main(){


        N;
        int k;
        cin >> k;

        A(n);
        
        v.pb(0);
        int x = a[1]-a[0];
        x = (x>0)? x:-x;
        v.pb(x);
        f(i,2,n){
            int ml = INF;
            f(j,1,k+1){
               if(i-j>=0){
                int mx = a[i]-a[i-j];
                mx = (mx>0)? mx: -mx;
                ml = min(ml,mx+v[i-j]);
               }
               else break;
            }
            v.pb(ml);
        }
        cout << v[n-1] << endl;
    


}