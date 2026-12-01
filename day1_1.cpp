#include <bits/stdc++.h>
using namespace std;

int main() {
    ifstream fin("day1.in");
    int id;
    vector<int> v(1000, 0);
    while (fin >> id) {
        v[id]++;
    }
    int m1=0, m2=1, m3=2;
    for (int i = 0; i < 1000; i++) {
        if (v[i] > v[m3]) {
            if (v[i] > v[m2]) {
                if (v[i] > v[m1]) {
                    m3 = m2;
                    m2 = m1;
                    m1 = i;
                }
                else {
                    m3 = m2;
                    m2 = i;
                }
            }
            else m3 = i;
        }
    }
    cout << m3*m2*m1;
}