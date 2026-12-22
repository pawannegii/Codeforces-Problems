#include <bits/stdc++.h>
using namespace std;

using ll = long long;
using ld = long double;
using pii = pair<int, int>;
using pll = pair<ll, ll>;
using vi = vector<int>;
using vll = vector<ll>;

#define all(x) (x).begin(), (x).end()
#define pb push_back

float avg(int arr[], int size)
{
    float sum = 0;
    for (int i = 0; i < size; i++)
    {
        sum += arr[i];
    }

    float average = sum / size;
    return average;
}

void solve()
{
    int result = 0;
    int stones[3];
    for (int i = 0; i < 3; i++)
    {
        cin >> stones[i];
    }

    float avg1 = avg(stones, 3);

    for (int i = 0; i < 3; i++)
    {
        if (stones[0] == avg1 && stones[1] == avg1 && stones[2] == avg1)
        {
            result = 0;
        }

        else
        {
            if (stones[i] == avg1 || stones[i] == avg1 + 1 || stones[i] == avg1 - 1)
            {
                result++;
            }
            else
            {
                result--;
            }
        }
    }

    if (result == 3)
    {
        cout << "YES\n";
    }
    else
    {
        cout << "NO\n";
    }
}

int main()
{
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int t = 1;
    cin >> t;
    while (t--)
    {
        solve();
    }

    return 0;
}
