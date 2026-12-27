#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
bool dfs(vector<vector<int>>& adj, vector<int>& arr, int i) {
        arr[i] = 1;
        for (auto j : adj[i]) {
            if (arr[j] == 0) {
                if (dfs(adj, arr, j)) {
                    return true;
                }
            }
            else if (arr[j] == 1) {
                return true;
            }
        }
        arr[i] = 2;
        return false;
    }
    bool canFinish(int numCourses, vector<vector<int>>& prerequisites) {
        vector<vector<int>> adj(numCourses);
        for (auto i : prerequisites) {
            int a = i[0];
            int b = i[1];

            adj[b].push_back(a);
        }

        vector<int> arr(numCourses, 0);

        for (int i = 0; i < numCourses; i++) {
            if (arr[i] == 0) {
                if (dfs(adj, arr, i)) {
                    return false;
                }
            }
        }

        return true;
    }
};