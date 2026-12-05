class Solution:
    def construct_graph(self, numCourses, prerequisites):
        indegree = [0] * numCourses
        adj_mat = [[] for _ in range(numCourses)]

        for a, b in prerequisites:
            adj_mat[b].append(a)
            indegree[a] += 1

        return (indegree, adj_mat)

    def findOrder(self, numCourses: int, prerequisites: List[List[int]]) -> List[int]:
        indegree, adj_mat = self.construct_graph(numCourses, prerequisites)

        qu = deque()
        for course in range(numCourses):
            if indegree[course] == 0:
                qu.append(course)

        course_taken = 0
        course_order = []
        while qu:
            curr_course = qu.popleft()
            course_taken += 1
            course_order.append(curr_course)
            for next_course in adj_mat[curr_course]:
                indegree[next_course] -= 1
                if indegree[next_course] == 0:
                    qu.append(next_course)

        return course_order if course_taken == numCourses else []
