class Solution {
public:
    
    int findParent(int x, vector<int>& parent) {

        if (x == parent[x]) {
            return x;
        }

        return parent[x] = findParent(parent[x], parent);
    }

    void Union(int x, int y, vector<int>& parent, vector<int>& rank) {

        int x_parent = findParent(x, parent);
        int y_parent = findParent(y, parent);

        if (x_parent == y_parent) {
            return;
        }

        if (rank[x_parent] > rank[y_parent]) {
            parent[y_parent] = x_parent;
        } else if (rank[x_parent] < rank[y_parent]) {
            parent[x_parent] = y_parent;
        } else {
            parent[x_parent] = y_parent;
            rank[y_parent]++;
        }
    }

    vector<bool> friendRequests(int n, vector<vector<int>>& restrictions, vector<vector<int>>& requests) {
        

        vector<int> parent(n);
        vector<int> rank(n, 1);

        for (int i = 0; i< n; i++) {
            parent[i] = i;
        }

        vector<bool> ans;

        for (auto& req : requests) {

            int u = req[0];
            int v = req[1];

            int pu = findParent(u, parent);
            int pv = findParent(v, parent);

            bool flag = true;

            for (auto& res : restrictions) {

                int x = res[0];
                int y = res[1];

                int px = findParent(x, parent);
                int py = findParent(y, parent);

                if ((pu == px && pv == py) || (pv == px && pu == py)) {
                    flag = false;
                    break;
                }
            }

            if (flag) {
                ans.push_back(true);
                Union(u, v, parent, rank);
            } else {
                ans.push_back(false);
            }
        }

        return ans;
    }
};