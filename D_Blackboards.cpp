#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int t;
    cin >> t;

    while (t--) {
        int n, m;
        cin >> n >> m;

        vector<long long> a(n), b(m);
        for (auto &x : a) cin >> x;
        for (auto &x : b) cin >> x;

        sort(a.begin(), a.end());
        sort(b.begin(), b.end());

        vector<long long> prefA(n + 1, 0), prefB(m + 1, 0);
        for (int i = 0; i < n; i++) prefA[i + 1] = prefA[i] + a[i];
        for (int i = 0; i < m; i++) prefB[i + 1] = prefB[i] + b[i];

       
        auto contrib = [](const vector<long long>& pref, int size, int plus, int isLast) -> long long {
            int minus = size - plus - isLast;
            if (minus < 0 || plus < 0 || plus > size) return LLONG_MIN / 4;
            return (pref[size] - pref[size - plus]) - pref[minus];
        };

        long long base = prefA[n] + prefB[m];
        long long best = LLONG_MIN / 4;

       
        for (int pA = 0; pA <= min(n, m + 1); pA++) {
            for (int pB = max(0, pA - 1); pB <= min(m, pA + 1); pB++) {
                for (int lastA = 0; lastA <= 1; lastA++) {
                    int lastB = 1 - lastA;

                    int blocksA = pA + lastA;
                    int blocksB = pB + lastB;

                    if (blocksA < 1 || blocksB < 1) continue;

                    int diff = blocksA - blocksB;
                    if (diff < -1 || diff > 1) continue;
                    if (diff == 1 && lastA != 1) continue; 
                    if (diff == -1 && lastA != 0) continue; 

                    if (blocksA > n || blocksB > m) continue;

                    long long sa = contrib(prefA, n, pA, lastA);
                    long long sb = contrib(prefB, m, pB, lastB);
                    if (sa <= LLONG_MIN / 8 || sb <= LLONG_MIN / 8) continue;

                    best = max(best, sa + sb);
                }
            }
        }

        cout << base + best << '\n';
    }

    return 0;
}