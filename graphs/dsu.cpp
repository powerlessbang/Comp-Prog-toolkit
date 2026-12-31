#include <bits/stdc++.h>
using namespace std;

struct DSU {
    vector<int> parent, sz;

    DSU(int n) {
        parent.resize(n + 1);
        sz.assign(n + 1, 1);

        for (int i = 1; i <= n; i++) {
            parent[i] = i;
        }
    }

    int find(int x) {
        if (parent[x] == x) return x;
        return parent[x] = find(parent[x]);
    }

    void unite(int a, int b) {
        a = find(a);
        b = find(b);

        if (a == b) return;

        if (sz[a] < sz[b]) swap(a, b);

        parent[b] = a;
        sz[a] += sz[b];
    }
};

int main() {
    int n, m;
    cin >> n >> m;

    DSU dsu(n);

    int components = n;

    for (int i = 0; i < m; i++) {
        int u, v;
        cin >> u >> v;

        if (dsu.find(u) != dsu.find(v)) {
            dsu.unite(u, v);
            components--;
        }
    }

    cout << components << '\n';
}