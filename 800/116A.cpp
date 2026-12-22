#include <bits/stdc++.h>
using namespace std;

using ll = long long;
using ld = long double;
using pii = pair<int, int>;
using pll = pair<ll, ll>;
using vi = vector<int>;
using vll = vector<ll>;

#define all(x) (x).begin(), (x).end()
#define sz(x) (int)(x).size()
#define pb push_back
#define F first
#define S second

const int MOD = 1e9 + 7;
const ll INF = 1e18;

#ifdef LOCAL
#define dbg(x) cerr << #x << " = " << (x) << endl
#else
#define dbg(x)
#endif

int main()
{

    int cases;
    cin >> cases;

    int capacity = 0;
    int current = 0;

    for (int i = 0; i < cases; i++)
    {

        int tram[2];
        for (int i = 0; i < 2; i++)
        {
            cin >> tram[i];
        }

        current = abs((current - tram[0]) + tram[1]);
        if (tram[0] < current)
        {
            if (current >= capacity)
            {
                capacity = current;
            }
        }
    }

    cout << capacity;

    return 0;
}