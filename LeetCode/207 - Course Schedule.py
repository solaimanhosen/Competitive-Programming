class Solution:
    def construct_graph(self, numCourses, prerequisites):
        indegree = [0] * numCourses
        adj_mat = [[] for _ in range(numCourses)]

        for a, b in prerequisites:
            adj_mat[b].append(a)
            indegree[a] += 1

        return (indegree, adj_mat)

    def canFinish(self, numCourses: int, prerequisites: List[List[int]]) -> bool:
        indegree, adj_mat = self.construct_graph(numCourses, prerequisites)

        qu = deque()
        for course in range(numCourses):
            if indegree[course] == 0:
                qu.append(course)

        course_taken = 0
        while qu:
            curr_course = qu.popleft()
            course_taken += 1
            for next_course in adj_mat[curr_course]:
                indegree[next_course] -= 1
                if indegree[next_course] == 0:
                    qu.append(next_course)

        return course_taken == numCourses
