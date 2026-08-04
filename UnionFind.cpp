class UnionFind {
private:
    vector<int> parent, rank, setSize;
    int numSets;

public:
    UnionFind(int N) {
        parent.assign(N, 0);
        for (int i = 0; i < N; i++) parent[i] = i;
        rank.assign(N, 0);
        setSize.assign(N, 1);
        numSets = N;
    }

    int findSet(int i) { return parent[i] == i ? i : parent[i] = findSet(parent[i]); }
    bool isSameSet(int i, int j) { return findSet(i) == findSet(j); }
    int numDisjointSets() { return numSets; }
    int sizeOfset(int i) { return setSize[findSet(i)]; }

    void unionSet(int i, int j) {
        if (isSameSet(i, j)) return;
        int x = findSet(i), y = findSet(j);
        if (rank[x] > rank[y]) swap(x,y);
        parent[x] = y;
        if (rank[x] == rank[y]) ++rank[y];
        setSize[y] += setSize[x];
        --numSets;
    }
};
