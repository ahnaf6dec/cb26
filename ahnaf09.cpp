
/* -----------------------------------------------------------
   In the name of Allah, the Most Gracious, the Most Merciful.
   Author : ahnaf09
   ----------------------------------------------------------- */

#include <bits/stdc++.h>
using namespace std;

#define endl '\n'
#define all(x) (x).begin(), (x).end()
#define rall(x) (x).rbegin(), (x).rend()
#define sz(x) (int)(x).size()
#define pb push_back

using ll = long long;
using ull = unsigned long long;
using ld = long double;
using pii = pair<int, int>;
using pll = pair<ll, ll>;

const int MOD = 1e9 + 7, MOD2 = 998244353, INF = 1e9 + 5;
const ll LINF = 1e18 + 5;
const ld EPS = 1e-9;

const int dx[] = {-1, 1, 0, 0}, dy[] = {0, 0, -1, 1};
const int dx8[] = {-1, -1, -1, 0, 0, 1, 1, 1};
const int dy8[] = {-1, 0, 1, -1, 1, -1, 0, 1};

ll floor_div(ll a, ll b) {
  assert(b != 0);
  ll q = a / b, r = a % b;
  return q - (r != 0 && ((a < 0) != (b < 0)));
}
ll ceil_div(ll a, ll b) {
  assert(b != 0);
  ll q = a / b, r = a % b;
  return q + (r != 0 && ((a < 0) == (b < 0)));
}

#ifdef OFFLINE
template <class T>
void __print(const T& x) {
  cerr << x;
}
template <class A, class B>
void __print(const pair<A, B>& p) {
  cerr << '(';
  __print(p.first);
  cerr << ',';
  __print(p.second);
  cerr << ')';
}
template <class T>
void __print(const vector<T>& v) {
  cerr << '[';
  for (int i = 0; i < sz(v); i++) {
    if (i) cerr << ", ";
    __print(v[i]);
  }
  cerr << ']';
}
template <class T>
void __print(const set<T>& s) {
  cerr << '{';
  bool f = 0;
  for (auto& x : s) {
    if (f) cerr << ", ";
    f = 1;
    __print(x);
  }
  cerr << '}';
}
template <class T>
void __print(const multiset<T>& s) {
  cerr << '{';
  bool f = 0;
  for (auto& x : s) {
    if (f) cerr << ", ";
    f = 1;
    __print(x);
  }
  cerr << '}';
}
template <class K, class V>
void __print(const map<K, V>& m) {
  cerr << '{';
  bool f = 0;
  for (auto& [k, v] : m) {
    if (f) cerr << ", ";
    f = 1;
    __print(k);
    cerr << ':';
    __print(v);
  }
  cerr << '}';
}
template <class K, class V>
void __print(const unordered_map<K, V>& m) {
  cerr << '{';
  bool f = 0;
  for (auto& [k, v] : m) {
    if (f) cerr << ", ";
    f = 1;
    __print(k);
    cerr << ':';
    __print(v);
  }
  cerr << '}';
}
template <class T>
void __print(queue<T> q) {
  cerr << "[";
  while (!q.empty()) {
    __print(q.front());
    q.pop();
    if (!q.empty()) cerr << ", ";
  }
  cerr << "]";
}
template <class T>
void __print(stack<T> s) {
  cerr << "[";
  while (!s.empty()) {
    __print(s.top());
    s.pop();
    if (!s.empty()) cerr << ", ";
  }
  cerr << "]";
}
template <class T>
void __print(priority_queue<T> q) {
  cerr << "[";
  while (!q.empty()) {
    __print(q.top());
    q.pop();
    if (!q.empty()) cerr << ", ";
  }
  cerr << "]";
}
void dbg_out() { cerr << '\n'; }
template <class H, class... T>
void dbg_out(H&& h, T&&... t) {
  __print(h);
  if (sizeof...(t)) cerr << " | ";
  dbg_out(forward<T>(t)...);
}
#define dbg(...)                                             \
  (cerr << '[' << __LINE__ << "] " << #__VA_ARGS__ << " = ", \
   dbg_out(__VA_ARGS__))
#else
#define dbg(...)
#endif

template <const int& M>
struct mint {
  int val;
  mint(ll x = 0) {
    x %= M;
    if (x < 0) x += M;
    val = (int)x;
  }
  mint& operator+=(const mint& o) {
    val += o.val;
    if (val >= M) val -= M;
    return *this;
  }
  mint& operator-=(const mint& o) {
    val -= o.val;
    if (val < 0) val += M;
    return *this;
  }
  mint& operator*=(const mint& o) {
    val = (ll)val * o.val % M;
    return *this;
  }
  mint pow(ll p) const {
    mint a = *this, r = 1;
    while (p) {
      if (p & 1) r *= a;
      a *= a;
      p >>= 1;
    }
    return r;
  }
  mint inv() const {
    assert(val);
    return pow(M - 2);
  }
  mint& operator/=(const mint& o) { return *this *= o.inv(); }
  friend mint operator+(mint a, const mint& b) { return a += b; }
  friend mint operator-(mint a, const mint& b) { return a -= b; }
  friend mint operator*(mint a, const mint& b) { return a *= b; }
  friend mint operator/(mint a, const mint& b) { return a /= b; }
  friend ostream& operator<<(ostream& os, const mint& x) { return os << x.val; }
};
using mod_int = mint<MOD>;

void Solve() {
  // solution goes here.
}

int main() {
  cin.tie(0)->sync_with_stdio(0);
  int tc = 1;
  cin >> tc;
  while (tc-- > 0) Solve();
  return 0;
}
