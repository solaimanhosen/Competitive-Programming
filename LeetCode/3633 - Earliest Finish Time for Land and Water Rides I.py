class Solution:
    def earliestFinishTime(self, landStartTime: List[int], landDuration: List[int], waterStartTime: List[int], waterDuration: List[int]) -> int:
        result = 1000000
        # land First
        earliestLandComp = min(s + d for s, d in zip(landStartTime, landDuration))
        for s, d in zip(waterStartTime, waterDuration):
            result = min(result, max(earliestLandComp, s) + d)

        # water first
        earliestWaterComp = min(s + d for s, d in zip(waterStartTime, waterDuration))
        for s, d in zip(landStartTime, landDuration):
            result = min(result, max(earliestWaterComp, s) + d)

        return result
