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
  int n,k,p;
  cin>>n>>k>>p;
  vector <int> gr(n);
  vin(gr);
  sort(all(gr));
  int mx=0;
  int sum=0;
  int j=0;

  for(int i=0;i<n;i++){
    if(j<k){
      mx+=gr[i];
      j++;
    }

    if(j==k){
      j=0;
      if(p>mx) sum+=p;
      else sum+=mx;
      mx=0;
    }

  }
  sum+=mx;

  cout<<sum<<endl;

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