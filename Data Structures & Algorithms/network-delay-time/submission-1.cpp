class Solution {
public:
    int networkDelayTime(vector<vector<int>>& times, int n, int k) {
        unordered_map<int,vector<pair<int,int>>> mp;
        for(auto& t : times){
            mp[t[0]].push_back({t[1],t[2]});
        }
        vector<bool> visit(n+1,false);
        priority_queue<pair<int,int>,vector<pair<int,int>>,greater<pair<int,int>>> q;
        q.push({0,k});
        
        int mintime =0;
        while(!q.empty()){
            int node = q.top().second;
            int time = q.top().first;
            q.pop();
            if(visit[node])continue;
            visit[node] = true;
            
            for(auto& neigh : mp[node]){
                if(!visit[neigh.first]){
                q.push({time+neigh.second,neigh.first});}
            }
            mintime = time;



        }
        for(int i =1;i<=n;i++){
            if(!visit[i])return -1;
        }
        return mintime;


        
    }
};
