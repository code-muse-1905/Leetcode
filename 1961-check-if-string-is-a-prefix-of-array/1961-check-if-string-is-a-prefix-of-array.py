class Solution:
    def isPrefixString(self, s: str, words: list[str]) -> bool:
        k=0
        for i in words:
            if len(i)>len(s)-k:
             return False
            for ch in i:
                if s[k]!=ch:
                    return False
                k+=1   
            if k==len(s):
                return True
        return False            
        