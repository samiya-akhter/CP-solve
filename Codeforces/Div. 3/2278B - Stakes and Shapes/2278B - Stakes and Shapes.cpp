#include <bits/stdc++.h>
// pandame
using namespace std;

#define int long long
#define endl "\n"
#define Y "YES"
#define N "NO"
#define vin(v) for(auto &x : v) cin >> x
#define vout(v) for(auto x : v) cout << x << " "

#define all(v) v.begin(), v.end()
#define rall(v) v.rbegin(), v.rend()

const int INF = 1e18;
const int MAXN = 200005;
const int MOD = 1e9 + 7;

int gcd(int a, int b){ return b ? gcd(b, a % b) : a; }
int lcm(int a, int b){ return a / gcd(a,b) * b; }


void solve() {
  int x,y,z;
  cin>>x>>y>>z;
  int a=x+y+z;

  if(x>=y && x>=z) {
    for(int i=0;i<a; i++ ) cout<<"P";
    cout<<endl;
  }
  else if(y>=x && y>=z) {
    for(int i=0;i<a; i++ ) cout<<"R";
    cout<<endl;
  }
  else if(z>=y && z>=x) {
    for(int i=0;i<a; i++ ) cout<<"S";
    cout<<endl;
  }
}

int32_t main() {

  ios::sync_with_stdio(false);
  cin.tie(nullptr);
  int t = 1;
  cin >> t;

  while (t--) {
    solve();
  }
  
  return 0;
}