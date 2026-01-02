#include <bits/stdc++.h>
using namespace std;

int main() {
    string a, b;
    if (!getline(cin, a)) return 0;
    if (!getline(cin, b)) return 0;
    int h1, m1, s1, h2, m2, s2;
    sscanf(a.c_str(), "%d:%d:%d", &h1, &m1, &s1);
    sscanf(b.c_str(), "%d:%d:%d", &h2, &m2, &s2);
    int t1 = h1*3600 + m1*60 + s1;
    int t2 = h2*3600 + m2*60 + s2;
    cout << (t2 - t1) << "\n";
    return 0;
}