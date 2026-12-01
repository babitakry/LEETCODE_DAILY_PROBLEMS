//1201. Ugly Number III

#include <iostream>
#include <numeric>
using namespace std;

class Solution {
public:
    typedef long long ll;

    ll ab, bc, ac, abc;

    // Calculate GCD
    ll gcd(ll a, ll b) {
        if (b == 0)
            return a;

        return gcd(b, a % b);
    }

    // Calculate LCM
    ll findLCM(ll a, ll b) {
        return (a / gcd(a, b)) * b;
    }

    // Count ugly numbers up to n
    ll countUglyNumbers(ll n, ll a, ll b, ll c) {
        ll count = n / a + n / b + n / c;

        count -= n / ab;
        count -= n / bc;
        count -= n / ac;

        count += n / abc;

        return count;
    }

    int nthUglyNumber(int n, int a, int b, int c) {
        ab = findLCM(1LL * a, 1LL * b);
        bc = findLCM(1LL * b, 1LL * c);
        ac = findLCM(1LL * a, 1LL * c);
        abc = findLCM(1LL * ab, 1LL * c);

        ll l = 1;
        ll r = 2e9;

        ll result = 2e9;

        while (l <= r) {
            ll mid = l + (r - l) / 2;

            if (countUglyNumbers(mid, a, b, c) >= n) {
                result = mid;
                r = mid - 1;
            } else {
                l = mid + 1;
            }
        }

        return result;
    }
};