#include <bits/stdc++.h>
using namespace std;

struct DSU {
    vector<int> parent, rank;

    DSU(int n) {
        parent.resize(n + 1);
        rank.assign(n + 1, 0);

        for(int i = 1; i <= n; i++) {
            parent[i] = i;
        }
    }

    // Find representative and compress the path
    int find(int x) {
        if(parent[x] == x) return x;

        return parent[x] = find(parent[x]);
    }

    // Merge two sets using rank
    void unite(int a, int b) {

        a = find(a);
        b = find(b);

        if(a == b) return;

        // Attach the shorter-rank tree under the higher-rank tree
        if(rank[a] < rank[b]) swap(a, b);

        parent[b] = a;

        // If both ranks were equal, increase the new root's rank
        if(rank[a] == rank[b]) {
            rank[a]++;
        }
    }
};

int main() {

    int n, m;
    cin >> n >> m;

    DSU dsu(n);

    int components = n;

    for(int i = 0; i < m; i++) {
        int u, v;
        cin >> u >> v;

        if(dsu.find(u) != dsu.find(v)) {
            dsu.unite(u, v);
            components--;
        }
    }

    cout << components << '\n';
}