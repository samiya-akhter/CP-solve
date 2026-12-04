#include <bits/stdc++.h>
// pandame
using namespace std;

#define int long long
#define endl "\n"
#define Y "YES"
#define N "NO"
#define vin(v)      \
  for (auto &x : v) \
  cin >> x
#define vout(v)    \
  for (auto x : v) \
  cout << x << " "

#define all(v) v.begin(), v.end()
#define rall(v) v.rbegin(), v.rend()

const int INF = 1e18;
const int MAXN = 200005;
const int MOD = 1e9 + 7;

int gcd(int a, int b) { return b ? gcd(b, a % b) : a; }
int lcm(int a, int b) { return a / gcd(a, b) * b; }

void solve()
{
  int n, q;
  cin >> n >> q;
  vector<int> a(n), b(n);
  vin(a);
  vin(b);
  a.push_back(0);
  b.push_back(0);
  vector<pair<int, int>> idx(q);
  for (auto &[x, y] : idx)
  {
    cin >> x >> y;
    x--;
    y--;
  }

  for (int i = n - 1; i >= 0; i--)
  {
    if (b[i] < b[i + 1])
      b[i] = b[i + 1];
  }
  a[n - 1] = max(a[n - 1], b[n - 1]);
  for (int i = n - 2; i >= 0; i--)
  {
    a[i] = max({a[i + 1], b[i], a[i]});
  }

  vector<int> pre(n + 1, 0);
  for (int i = 0; i < n; i++)
    pre[i + 1] = pre[i] + a[i];

  for (auto m : idx)
  {
    cout << pre[m.second + 1] - pre[m.first] << " ";
  }
  cout << endl;
}

int32_t main()
{

  ios::sync_with_stdio(false);
  cin.tie(nullptr);
  int t = 1;
  cin >> t;

  while (t--)
  {
    solve();
  }

  return 0;
}