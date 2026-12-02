// 1D Difference Array (0 based indexing)
#include <bits/stdc++.h>
using namespace std;
#define endl '\n'

using ll = long long;

const int MOD = 1e9 + 7;
const int MOD2 = 998244353;
const ll INF = 1e18;

int main() {
  cin.tie(0)->sync_with_stdio(0); 

  int n, q;
  cin >> n >> q;
  vector<ll>a(n);

  for(int i = 0; i < n; ++i) {
    cin >> a[i];
  }

  vector<ll>dif(n + 2, 0);
  dif[0] = a[0];

  for(int i = 1; i < n; ++i) {
    dif[i] = (a[i] - a[i - 1]);
  } 

  for(int i = 1; i <= q; ++i) {
    int l, r;
    ll x;
    cin >> l >> r >> x;

    // UNCOMENT below line if inputs are 1 based index
    // --l, --r;
    if(l < 0 || r >= n || l > r) continue;

    // apply diff logic

    dif[l] += x;
    dif[r + 1] -= x;

  }

  ll curSum = 0;
  for(int i = 0; i < n; ++i) {
    curSum += dif[i];
    a[i] = curSum;
  }

  for(int i = 0; i < n; ++i) {
    cout << a[i] << (i == n - 1 ? '\n':' ');
  }
 

  return 0;
}

/**
 *    author:  ahnaf09
 **/
