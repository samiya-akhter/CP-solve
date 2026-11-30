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
  int n,m;
  cin>>n>>m;
  string a,b;
  cin>>a>>b;
  map<char,int> s;

  for(auto p:a){
    s[p]++;
  }
  for(auto q:b){
    s[q]--;
  }
  
  bool ok=false;
  for(auto c:s){
    if(c.first!='s' && c.first!='i' && c.first!='x'){
      if(c.second!=0) {
        cout<<N<<endl;
        return;
      }
    }
  }
  

  if(s['s']==1 && s['i']==1 && s['x']==1) cout<<Y<<endl;
  else cout<<N<<endl;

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