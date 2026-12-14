class Solution {
public:
    int firstMatchingIndex(string s) {
       for( int l=0,n=s.size()-1;l<=n;l++,n--)
       if(s[l]==s[n]) return l;
       return -1;
    }
};