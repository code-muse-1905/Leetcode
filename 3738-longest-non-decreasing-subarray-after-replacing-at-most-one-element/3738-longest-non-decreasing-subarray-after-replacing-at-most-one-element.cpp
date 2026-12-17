class Solution {
public:
    int longestSubarray(vector<int>& nums) {
        int a=1;
        int p=0,k=1,t=1;
        int n=nums.size();
        for(int i=1;i<n;i++){
            bool o=nums[i]>= nums[i-1];
int next=o?t+1:2;
if(i>=2 && nums[i]>=nums[i-2]){
    next=max(next,p+2);

}
a=max({a,k+1,next});
p=k;
k=o?k+1:1;
t=next;
        }
        return a;
    }
};