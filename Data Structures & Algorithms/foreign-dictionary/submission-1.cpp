class Solution {
private:
    vector<int> topoSort(int V, vector<int> adj[]) {
        int indegree[V] = {0};
        for (int i = 0; i < V; i++) {
            for (auto it : adj[i]) {
                indegree[it]++;
            }
        }
        queue<int> q;
        for (int i = 0; i < V; i++) {
            if (indegree[i] == 0) {
                q.push(i);
            }
        }
        vector<int> topo;
        while (!q.empty()) {
            int node = q.front();
            q.pop();
            topo.push_back(node);
            for (auto it : adj[node]) {
                indegree[it]--;
                if (indegree[it] == 0) q.push(it);
            }
        }
        return topo;
    }
public:
    string foreignDictionary(vector<string>& words) {
        int N = words.size();
        int K = 26;  // Assuming lowercase English alphabets
        vector<int> adj[K];
        for (int i = 0; i < N - 1; i++) {
            string s1 = words[i];
            string s2 = words[i + 1];
            int len = min(s1.size(), s2.size());
            bool foundDifference = false;
            for (int ptr = 0; ptr < len; ptr++) {
                if (s1[ptr] != s2[ptr]) {
                    adj[s1[ptr] - 'a'].push_back(s2[ptr] - 'a');
                    foundDifference = true;
                    break;
                }
            }
            // If no difference found and s1 is longer, return empty string (invalid)
            if (!foundDifference && s1.size() > s2.size()) {
                return "";
            }
        }
        vector<int> topo = topoSort(K, adj);
        // If topological sort does not include all characters, cycle exists, return empty string
        if (topo.size() < K) return "";

        string ans = "";
        for (auto it : topo) {
            ans += char(it + 'a');
        }
        return ans;
    }
};
