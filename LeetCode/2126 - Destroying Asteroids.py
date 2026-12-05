class Solution:
    def asteroidsDestroyed(self, mass: int, asteroids: List[int]) -> bool:
        counter = Counter(asteroids)

        for ast_mass in sorted(counter):
            if mass < ast_mass:
                return False
            mass += (ast_mass * counter[ast_mass])

        return True
