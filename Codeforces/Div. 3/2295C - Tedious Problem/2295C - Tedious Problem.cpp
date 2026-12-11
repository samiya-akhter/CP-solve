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
  int n,x;
  cin>>n>>x;
  vector <int> v(n);
  string s="-";
  vin(v);
  int res1,res2;
  for(int i=1;i<n;i++){

    if(v[i-1]>v[i]){
      if(v[i-1]<=v[i]+x && v[i-1]<=v[i]*x) {
       res1=v[i]+x;
       res2=v[i]*x;
       if(res1<res2) {
        v[i]=res1;
        s.push_back('+');
       }
       else{
        v[i]=res2;
        s.push_back('*');
       }
      }
      else if(v[i-1]<=v[i]+x){
        v[i]=v[i]+x;
        s.push_back('+');
      }

      else if(v[i-1]<=v[i]*x){
        v[i]=v[i]*x;
        s.push_back('*');
      }
      else {
        cout<<-1<<endl;
        return;
      }
    }
    else s.push_back('-');
  }
  
  cout<<s<<endl;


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