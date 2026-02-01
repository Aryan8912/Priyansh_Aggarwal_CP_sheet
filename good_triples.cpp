#include <bits/stdc++.h>
 
using namespace std;
 
#define rep(i,n) for (int i = 0; i < (n); i++)
#define For(i,s,t) for (__typeof(s) i = (s); i <= (t); i++)
#define Rof(i,s,t) for (__typeof(t) i = (s); i >= (t); i--)
 
using LL = long long;
using Pii = pair<int, int>;
mt19937_64 randLL(chrono::steady_clock::now().time_since_epoch().count());
 
const int inf = 0x3f3f3f3f;
const LL infLL = 0x3f3f3f3f3f3f3f3fLL;
 
int main() {
  ios::sync_with_stdio(false);
  cin.tie(nullptr);
 
  int T;
  cin >> T;
 
  while (T--) {
    string s;
    cin >> s;
    LL ret = 1;
    for (char c: s) {
      int x = c - '0';
      ret *= (x + 1) * (x + 2) / 2;
    }
    cout << ret << '\n';
  }
 
  return 0;
}