class Solution {
public:
    bool validTree(int n, vector<vector<int>>& edges) {
        if(edges.size() != n-1)return false;
        unordered_map<int,vector<int>> mp;
        for(auto num : edges){
            mp[num[0]].push_back(num[1]);
            mp[num[1]].push_back(num[0]);
        }
        vector<bool> visit(n,false);
        queue<int> q;
        q.push(0);
        visit[0] = true;
        int count = 0;
        while(!q.empty()){
            int node = q.front();
            q.pop();
            count++;
            for(auto& neighbor : mp[node]){
                if(!visit[neighbor]){
                    visit[neighbor] = true;
                    q.push(neighbor);
                }
            }


        }
        return count == n;

        

    }
};
