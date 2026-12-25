class Solution {
public:
    vector<int> findOrder(int numCourses, vector<vector<int>>& prerequisites) {
        vector<int>indegree(numCourses,0);
        vector<vector<int>>adj(numCourses);
        for(int i=0;i<prerequisites.size();i++){
            adj[prerequisites[i][1]].push_back(prerequisites[i][0]);
        }
        for(int i=0;i<numCourses;i++){
            for(int &u : adj[i])indegree[u]++;
        }
        queue<int>q;
        for(int i=0;i<numCourses;i++){
    if(indegree[i]==0) q.push(i);
}
        vector<int>ans;
        while(!q.empty()){
            int cur=q.front();
            q.pop();
            ans.push_back(cur);
            for(int &u: adj[cur]){
                indegree[u]--;
                if(indegree[u]==0)q.push(u);
            }
        }
        if(ans.size()!=numCourses)return {};
        return ans;
    }
};