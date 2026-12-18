class Solution:
    def arrayChange(self, nums: list[int], operations: list[list[int]]) -> list[int]:
        final={}
        for o,new in reversed(operations):
            final[o]=final.get(new,new)
        return [final.get(o,o) for o in nums]
        