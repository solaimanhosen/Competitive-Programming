class Solution:
    def removeSubfolders(self, folders: List[str]) -> List[str]:
        folders.sort()

        result = [folders[0]]
        for i in range(1, len(folders)):
            last = result[-1]
            last += '/'

            if folders[i].startswith(last):
                continue

            result.append(folders[i])

        return result
