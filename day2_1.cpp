#include <bits/stdc++.h>
using namespace std;

map<char, int> v = {{'r', 0}, {'o', 1}, {'y', 2}, {'g', 3}, {'b', 4}, {'v', 5}};

vector<vector<int>> dist = {
    {6, 1, 2, 3, 4, 5},
    {5, 6, 1, 2, 3, 4},
    {4, 5, 6, 1, 2, 3},
    {3, 4, 5, 6, 1, 2},
    {2, 3, 4, 5, 6, 1},
    {1, 2, 3, 4, 5, 6}
};

int main() {
    ifstream fin("day2.in");
    int res = 0;
    char cur = 'r';
    char next;
    while (fin >> next) {
        res += dist[v[cur]][v[next]];
        cur = next;
    }
    cout << res;
}