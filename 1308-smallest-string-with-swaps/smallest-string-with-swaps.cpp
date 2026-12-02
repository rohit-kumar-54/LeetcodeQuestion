class Solution {
public:
    vector<int> parent;
    vector<int> rank;

    int find(int x) {
        if (x == parent[x]) return x;

        return parent[x] = find(parent[x]);
    }

    void unite(int x, int y) {
        int x_parent = find(x);
        int y_parent = find(y);

        if (x_parent == y_parent)
            return;
        if (rank[x_parent] < rank[y_parent]) parent[x_parent] = y_parent;
        else if (rank[y_parent] < rank[x_parent]) parent[y_parent] = x_parent;
        else {
            parent[x_parent] = y_parent;
            rank[y_parent]++;
        }
    }

    string smallestStringWithSwaps(string s, vector<vector<int>>& pairs) {
        int n = s.length();

        parent.resize(n);
        rank.resize(n, 0);

        for(int i = 0; i < n; i++) {
            parent[i] = i;
        }

        for(auto& p : pairs){
            unite(p[0], p[1]);
        }

        unordered_map<int, vector<int>> mp;

        for(int i = 0; i < n; i++){
            int head = find(i);
            mp[head].push_back(i);
        }

        for(auto& [head, indices] : mp){
            string str;
            for(int& idx : indices){
                str += s[idx];
            }

            sort(begin(str), end(str));

            for(int i = 0; i < indices.size(); i++){
                int idx = indices[i];
                s[idx] = str[i];
            }
        }

        return s;

    }
};