#include <algorithm>
#include <bit>
#include <chrono>
#include <cmath>
#include <cstdint>
#include <deque>
#include <iomanip>
#include <iostream>
#include <limits>
#include <map>
#include <numeric>
#include <queue>
#include <ranges>
#include <set>
#include <sstream>
#include <stack>
#include <string>
#include <tuple>
#include <utility>
#include <vector>

using namespace std;

using ll = int64_t;
using vl = vector<ll>;

ll f, c, e, b;
ll Fn, Cn, En, Bn;

int main() {
  ios::sync_with_stdio(false);
  std::cin.tie(nullptr);

  cin >> f >> c >> e >> b;
  cin >> Fn >> Cn >> En >> Bn;

  ll Q;
  cin >> Q;

  ll made_co = 0;
  while (0 < (Q--)) {
    ll t, i;
    cin >> t >> i;

    if (t == 1) {
      const auto& can_make = min({f / Fn, c / Cn, e / En, b / Bn});
      if (i <= can_make) {
        made_co += i;
        f -= Fn * i;
        c -= Cn * i;
        e -= En * i;
        b -= Bn * i;

        cout << made_co << '\n';
      } else {
        cout << "Hello, siumii\n";
      }
    } else if (t == 2) {
      f += i;
      cout << f << '\n';
    } else if (t == 3) {
      c += i;
      cout << c << '\n';
    } else if (t == 4) {
      e += i;
      cout << e << '\n';
    } else if (t == 5) {
      b += i;
      cout << b << '\n';
    }
  }

  return 0;
}
