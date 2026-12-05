class UnionFind:
    def __init__(self, n):
        self.count = n
        self.par = [i for i in range(n)]
        self.rank = [1 for i in range(n)]

    def isConnected(self, u, v):
        return self.find(u) == self.find(v)

    def find(self, x):
        if self.par[x] == x:
            return x

        self.par[x] = self.find(self.par[x])
        return self.par[x]

    def union(self, x, y):
        rep_x = self.find(x)
        rep_y = self.find(y)

        if rep_x == rep_y:
            return

        if self.rank[rep_x] > self.rank[rep_y]:
            self.par[rep_y] = rep_x
            self.rank[rep_x] += self.rank[rep_y]
        else:
            self.par[rep_x] = rep_y
            self.rank[rep_y] += self.rank[rep_x]
        self.count -= 1

    def getCount(self):
        return self.count

class Solution:
    def validTree(self, n: int, edges: List[List[int]]) -> bool:
        uf = UnionFind(n)
        # print(f"num of set: {uf.getCount()}")

        for u, v in edges:
            if uf.isConnected(u, v):
                # print(f"({u}, {v}) is already connected")
                return False

            uf.union(u, v)

        # print(f"num of set: {uf.getCount()}")

        return uf.getCount() == 1
