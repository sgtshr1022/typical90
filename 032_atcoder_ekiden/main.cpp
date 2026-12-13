#include <bits/stdc++.h>
#include <atcoder/all>
using namespace atcoder;
using namespace std;
//using mint = modint1000000007;
using mint = modint998244353;
//using mint = static_modint<1000000009>;
#define rep1(a)          for (int i = 0; i < (a); i++)
#define rep2(i, a)       for (int i = 0; i < (a); i++)
#define rep3(i, a, b)    for (int i = a; i < (b); i++)
#define rep4(i, a, b, c) for (int i = a; i < (b); i += c)
#define overload4(a, b, c, d, e, ...) e
#define rep(...) overload4(__VA_ARGS__, rep4, rep3, rep2, rep1)(__VA_ARGS__)
using ll = long long;
constexpr int dx8[8] = {1,0,-1,0,1,-1,-1,1 }, dy8[8] = {0,1,0,-1,1,1,-1,-1 };
constexpr int dx4[4] = {1, 0, -1, 0}, dy4[4] = {0, 1, 0, -1};
constexpr ll INF = (1LL << 62);
template<class T>
bool chmax(T& a, const T& b) { if (a < b) return a = b, true; return false; }
template<class T>
bool chmin(T& a, const T& b) { if (a > b) return a = b, true; return false; }
inline void YesNo(bool ok) {
  cout << (ok ? "Yes\n" : "No\n");
}

int main() {
  ios::sync_with_stdio(false);
  cin.tie(nullptr);
  int N;
  cin >> N;
  vector<vector<ll>> A(N, vector<ll>(N));
  rep(i, N)rep(j, N) cin >> A[i][j];
  vector<int> vec(N);
  iota(vec.begin(), vec.end(), 0);
  int M;
  cin >> M;
  set<pair<int, int>> st;
  rep(i, M) {
    int x, y;
    cin >> x >> y;
    x--; y--;
    st.insert({x, y});
  }
  ll ans = INF;
  do {
    bool flag = true;
    ll tmp = A[vec[0]][0];
    for (int i = 1; i < N; i++) {
      int x = vec[i-1];
      int y = vec[i];
      if (x > y) swap(x, y);
      if (st.find({x, y}) != st.end()) {
        flag = false;
        break;
      }
      tmp += A[vec[i]][i];
    }
    if (flag) chmin(ans, tmp);
  } while (next_permutation(vec.begin(), vec.end()));
  if (ans == INF) cout << -1 << endl;
  else cout << ans << endl;
  return 0;
}
