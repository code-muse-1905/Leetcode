class Solution {
public:
    int minLights(vector<int>& lights) {
       int n=lights.size();
       vector<int>d(n,0);
       for(int i=0;i<n;i++){
        if(lights[i]){
            d[max(0,i-lights[i])]++;
            if(i+lights[i]+1<n) d[i+lights[i]+1]--;
        }
       } 
       int c=0,a=0;
       for(int i=0;i<n;i++){
        c+=d[i];
        if(c==0){
            d[i]++;
            if(i+3<n) d[i+3]--;
            a++;
            c++;
        }
       }
       return a;
    }
};