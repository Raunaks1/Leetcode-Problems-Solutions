class Solution {
private:
    void topo(const vector<vector<int>>& adj, vector<uint8_t>& vis,
              vector<int>& curr, int i) {
        vis[i] = 1;
        for (int neighbor : adj[i]) {
            if (!vis[neighbor])
                topo(adj, vis, curr, neighbor);
        }
        curr.push_back(i);
    }
    void sort_specific_indices(std::string& s, std::vector<int>& indices) {
        std::string temp = "";
        for (int idx : indices)
            temp += s[idx];
        std::sort(temp.begin(), temp.end());
        std::sort(indices.begin(), indices.end());
        for (size_t i = 0; i < indices.size(); ++i)
            s[indices[i]] = temp[i];
    }

public:
    string smallestStringWithSwaps(string s, vector<vector<int>>& pairs) {

        const size_t n = s.size();
        vector<vector<int>> adj(n);
        for (const auto& p : pairs) {
            int src = p[0], dest = p[1];
            adj[src].push_back(dest);
            adj[dest].push_back(src);
        }

        vector<uint8_t> vis(n);
        vector<int> curr_topo;
        curr_topo.reserve(n);
        for (int i = 0; i < n; ++i) {
            if (!vis[i]) {
                topo(adj, vis, curr_topo, i);
                sort_specific_indices(s, curr_topo);
                curr_topo.clear();
            }
        }

        return s;
    }
};