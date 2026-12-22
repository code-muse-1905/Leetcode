class Solution {
public:
    int minDeletion(string s, int t) {
      vector<int>k(26,0);
      for(char ch:s)
      k[ch-'a']++;
      sort(k.begin(),k.end());
      int del=0;
      for(int i=0;i<26-t;i++)
      del+=k[i];
      return del;
    }
};