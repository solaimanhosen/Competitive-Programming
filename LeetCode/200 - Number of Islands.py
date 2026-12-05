class Solution:
    def makeSet(self, n):
        self.par = [i for i in range(n)]
        self.rank = [0 for _ in range(n)]
        self.count = n

    def isValid(self, grid, row, col):
        if row < 0 or row >= len(grid) or col < 0 or col >= len(grid[0]):
            return False
        return True

    def find(self, x):
        if self.par[x] == x:
            return x

        self.par[x] = self.find(self.par[x])
        return self.par[x]

    def union(self, x, y):
        rep1 = self.find(x)
        rep2 = self.find(y)

        if rep1 == rep2:
            return

        if self.rank[rep1] > self.rank[rep2]:
            self.par[rep2] = rep1
        elif self.rank[rep1] < self.rank[rep2]:
            self.par[rep1] = rep2
        else:
            self.par[rep2] = rep1
            self.rank[rep1] += 1

        self.count -= 1

    def numSets(self):
        return self.count

    def update(self, idMap, grid, row, col):
        for dx, dy in [(0, 1), (0, -1), (1, 0), (-1, 0)]:
            new_row = row + dx
            new_col = col + dy
            if self.isValid(grid, new_row, new_col) and grid[new_row][new_col] == "1":
                self.union(idMap[(row, col)], idMap[(new_row, new_col)])

    def numIslands(self, grid: List[List[str]]) -> int:
        islands = 0
        idx = 0
        idMap = dict()
        for row in range(len(grid)):
            for col in range(len(grid[0])):
                if grid[row][col] == "1":
                    idMap[(row, col)] = idx
                    idx += 1

        self.makeSet(len(idMap))
        for row in range(len(grid)):
            for col in range(len(grid[0])):
                if grid[row][col] == "1":
                    self.update(idMap, grid, row, col)

        return self.numSets()
