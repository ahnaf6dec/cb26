// 0 based indexing 1D prefix sum
#include <bits/stdc++.h>
using namespace std;
#define endl '\n'

using ll = long long;

const int MOD = 1e9 + 7;
const int MOD2 = 998244353;
const ll INF = 1e18;


vector<ll>buildPrefixSum(const vector<int>&a) {
  int n = a.size();
  vector<ll>pref(n + 1, 0);
  pref[0] = a[0];

  for(int i = 1; i < n; ++i) {
    pref[i] = pref[i - 1] + a[i];
  }

  return pref;
}

ll rangeSum(const vector<ll>&pref, int l, int r) {
  return pref[r] - (l > 0 ? pref[l - 1] : 0LL);
}

int main() {
  cin.tie(0)->sync_with_stdio(0);
  int N, Q;
  cin >> N >> Q;
  vector<int>A(N);
  for(int i = 0; i < N; ++i) {
    cin >> A[i];
  }

  auto pf = buildPrefixSum(A);

  for(int i = 1; i <= Q; ++i) {
    int l, r;
    cin >> l >> r;
    --l, --r;
    cout << rangeSum(pf, l, r) << endl;
  }


  return 0;
}

/**
 *    author:  ahnaf09
 **/
