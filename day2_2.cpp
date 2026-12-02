#include <bits/stdc++.h>
using namespace std;

int main() {
    ifstream fin("day2.in");

    string colors = "roygbv";
    vector<long long> nb(6, 0);
    char c;
    while (fin >> c) {
        nb[colors.find(c)]++;
    }

    int cur = 0;
    int res = 0;

    while (true) {
        int best = -1;
        int bestDist = 0;
        for (int i = 0; i < 6; i++) {
            if (nb[i] == 0) continue;
            int d = (i - cur + 6) % 6;
            if (d == 0) d = 6;
            if (d > bestDist) {
                bestDist = d;
                best = i;
            }
        }
        if (best == -1) break;
        res += bestDist;
        nb[best]--;
        cur = best;
    }
    cout << res;
}
