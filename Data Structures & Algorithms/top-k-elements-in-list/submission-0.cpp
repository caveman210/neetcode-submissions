class Solution {
public:
    vector<int> topKFrequent(vector<int>& nums, int k) {
        unordered_map<int, int> fmap;
        vector<int> ans;

        vector<vector<int>> bucket(nums.size() + 1);

        for(int i:nums){
            fmap[i]++;
        }

        for(auto it: fmap){
            bucket[it.second].push_back(it.first);
        }

        for(int i=bucket.size() - 1; i >= 0 && ans.size() < k; i--){
            for(int n: bucket[i]){
                ans.push_back(n);
                if(ans.size() == k) break;
            }
        }

        return ans;
    }
};
