class Node {
public:
    Node* links[2] = {nullptr, nullptr};

    bool containsKey(int bit) {
        return links[bit] != nullptr;
    }

    Node* get(int bit) {
        return links[bit];
    }

    void put(int bit, Node* node) {
        links[bit] = node;
    }
};

class Trie {
private:
    Node* root;

public:
    Trie() {
        root = new Node();
    }

    void insert(int num) {
        Node* node = root;
        for (int i = 31; i >= 0; i--) {
            int bit = (num >> i) & 1;
            if (!node->containsKey(bit)) {
                node->put(bit, new Node());
            }
            node = node->get(bit);
        }
    }

    int getMaxXor(int num) {
        Node* node = root;
        int maxXor = 0;
        for (int i = 31; i >= 0; i--) {
            int bit = (num >> i) & 1;
            // To maximize XOR, look for the opposite bit (1 - bit)
            if (node->containsKey(1 - bit)) {
                maxXor |= (1 << i);
                node = node->get(1 - bit);
            } else {
                node = node->get(bit);
            }
        }
        return maxXor;
    }
};

class Solution {
public:
    vector<int> maximizeXor(vector<int>& nums, vector<vector<int>>& queries) {
        // 1. Sort the input array
        sort(nums.begin(), nums.end());

        // 2. Store queries as {mi, xi, original_index} and sort by mi
        int qSize = queries.size();
        vector<tuple<int, int, int>> offlineQueries;
        offlineQueries.reserve(qSize);
        
        for (int i = 0; i < qSize; i++) {
            offlineQueries.emplace_back(queries[i][1], queries[i][0], i);
        }
        sort(offlineQueries.begin(), offlineQueries.end());

        // 3. Process queries using the Trie
        vector<int> ans(qSize, -1);
        Trie trie;
        int idx = 0;
        int n = nums.size();

        for (auto& [m, x, qIdx] : offlineQueries) {
            // Insert all elements <= m into the Trie
            while (idx < n && nums[idx] <= m) {
                trie.insert(nums[idx]);
                idx++;
            }

            // If idx > 0, at least one element <= m exists in the Trie
            if (idx > 0) {
                ans[qIdx] = trie.getMaxXor(x);
            }
        }

        return ans;
    }
};
