class Solution {
public:
    vector<vector<int>> kSmallestPairs(
        vector<int>& nums1,
        vector<int>& nums2,
        int k
    ) {
        vector<vector<int>> ans;

        // {sum, index1, index2}
        priority_queue<
            vector<int>,
            vector<vector<int>>,
            greater<vector<int>>
        > pq;

        for (int j = 0; j < min(k, (int)nums2.size()); j++) {
            pq.push({nums1[0] + nums2[j], 0, j});
        }

        while (k-- > 0 && !pq.empty()) {
            auto top = pq.top();
            pq.pop();

            int i = top[1];
            int j = top[2];

            ans.push_back({nums1[i], nums2[j]});

            if (i + 1 < nums1.size()) {
                pq.push({
                    nums1[i + 1] + nums2[j],
                    i + 1,
                    j
                });
            }
        }

        return ans;
    }
};