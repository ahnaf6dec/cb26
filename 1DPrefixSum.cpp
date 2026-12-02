#include <bits/stdc++.h>
using namespace std;
#define endl '\n'

using ll = long long;

const int MOD = 1e9 + 7;
const int MOD2 = 998244353;
const ll INF = 1e18;

// Corrected buildPrefixSum function (Half-interval approach)
vector<ll> buildPrefixSum(const vector<int>& a) {
  int n = a.size();
  vector<ll> pref(n + 1, 0);  // size n + 1, pref[0] is automatically 0

  for (int i = 0; i < n; ++i) {
    pref[i + 1] = pref[i] + a[i];  // correctly accumulate running sum
  }

  return pref;
}

// Corrected rangeSum function using the half-interval formula: [l, r + 1)
ll rangeSum(const vector<ll>& pref, int l, int r) {
  return pref[r + 1] - pref[l];
}

int main() {
  cin.tie(0)->sync_with_stdio(0);
  int N, Q;
  if (!(cin >> N >> Q)) return 0;

  vector<int> A(N);
  for (int i = 0; i < N; ++i) {
    cin >> A[i];
  }

  auto pf = buildPrefixSum(A);

  for (int i = 0; i < Q; ++i) {
    int l, r;
    cin >> l >> r;
    --l, --r;  // convert to 0-based indexing

    cout << rangeSum(pf, l, r) << endl;
  }

  return 0;
}

/**
 * author: ahnaf09
 **/
