class Solution {
public:
    unordered_map<int, int> parent;

    int findSet(int x) {
        if (!parent.count(x))
            parent[x] = x;
        if (parent[x] == x) {
            return x;
        }
        return parent[x] = findSet(parent[x]);
    }
    int minOperations(vector<int>& nums) {
        int n = nums.size();
        int start = 0;
        int end = n - 1;

        int cost = 0;

        while (start < end) {
            if (nums[start] != nums[end]) {
                int rootA = findSet(nums[start]);
                int rootB = findSet(nums[end]);

                if (rootA != rootB) {
                    parent[rootA] = rootB;
                    cost++;
                }
            }
            start++;
            end--;
        }
        return cost;
    }
};