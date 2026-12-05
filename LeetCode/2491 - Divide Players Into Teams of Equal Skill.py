class Solution:
    def __init__(self):
        self.team_size = 2

    def getSumOfChemestry(self, skills, team_skill, num_of_teams):
        team_count = 0
        sum_of_chemestry = 0
        skillDict = defaultdict(int)

        for skill in skills:
            required_skill = team_skill - skill
            if skillDict[required_skill] == 0:
                skillDict[skill] += 1
                continue

            skillDict[required_skill] -= 1
            team_count += 1
            sum_of_chemestry += (skill * required_skill)

        return sum_of_chemestry if team_count == num_of_teams else -1

    def dividePlayers(self, skills: List[int]) -> int:
        num_of_teams = len(skills) // self.team_size
        total_skill = sum(skills)

        if total_skill % num_of_teams == 1:
            return -1

        return self.getSumOfChemestry(skills, (total_skill // num_of_teams), num_of_teams)
