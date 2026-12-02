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

void hanoi(int n,int src,int des,int aux){
  if(n==0) return;
  hanoi(n-1,src,aux,des);
  cout<<src<<" "<<des<<endl;
  hanoi(n-1,aux,des,src);
}

void solve() {
  int n;
  cin>>n;
  cout<<(1<<n)-1<<endl;
  hanoi(n,1,3,2);

}

int32_t main() {

  ios::sync_with_stdio(false);
  cin.tie(nullptr);
  int t = 1;
 // cin >> t;

  while (t--) {
    solve();
  }
  
  return 0;
}