class Solution {
public:
    int countComponents(int n, vector<vector<int>>& edges) {
        unordered_map<int,vector<int>> mp;
        for(auto& num : edges){
            mp[num[0]].push_back(num[1]);
            mp[num[1]].push_back(num[0]);
        }
        vector<bool> visit(n,false);
        queue<int> q;
        
        int count = 0;
        for(int i = 0;i<n;i++){
        if(!visit[i]){
         q.push(i);
         visit[i] = true;
        while(!q.empty()){
            int node = q.front();
            q.pop();
            for(auto& neighbor : mp[node]){
            if(!visit[neighbor]){
                visit[neighbor] = true;
                q.push(neighbor);
            }
            }

        }
        count++;
        }
        }
        return count;

    }
};
