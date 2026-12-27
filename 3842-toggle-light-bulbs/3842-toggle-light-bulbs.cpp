class Solution {
public:
    vector<int> toggleLightBulbs(vector<int>& bulbs) {
       vector<int>arr(101,0);
       for (int i=0;i<bulbs.size();i++) 
       arr[bulbs[i]]++;
       vector<int>a;
       for(int i=0;i<101;i++) 
       if (arr[i]%2) 
       a.push_back(i);
       return a; 
    }
};