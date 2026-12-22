class Solution {
public:
    int minDeletion(string s, int t) {
      unordered_map<char,int>f;
      for(char ch:s) f[ch]++;
      if(f.size()<=t) return 0;
      vector<int>k;
      for(auto i:f) k.push_back(i.second);
      sort(k.begin(),k.end());
      int a=k.size()-t;
      int ans=0;
      for (int i=0;i<a;i++) ans+=k[i];
      return ans;
    }
};