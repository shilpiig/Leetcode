// class Solution {
// public:
//     vector<int> topKFrequent(vector<int>& nums, int k) {
//         unordered_map<int, int> freq;

//         for (int num : nums) {
//             freq[num]++;
//         }

//         vector<pair<int, int>> v;

//         for (auto &it : freq) {
//             v.push_back({it.second, it.first});
//         }

//         sort(v.begin(), v.end(), greater<pair<int, int>>());

//         vector<int> ans;
        
//         for (int i = 0; i < k; i++) {
//             ans.push_back(v[i].second);
//         }

//         return ans;
//     }
// };



class Solution {
public:
    vector<int> topKFrequent(vector<int>& nums, int k) {

        vector<pair<int,int>> freq;

        for(int i = 0; i < nums.size(); i++) {

            // Skip duplicate elements
            bool found = false;

            for(int x = 0; x < i; x++) {
                if(nums[x] == nums[i]) {
                    found = true;
                    break;
                }
            }

            if(found) continue;

            int count = 0;

            for(int j = 0; j < nums.size(); j++) {
                if(nums[i] == nums[j]) {
                    count++;
                }
            }

            freq.push_back({nums[i], count});
        }

        sort(freq.begin(), freq.end(),
        [](auto &a, auto &b) {
            return a.second > b.second;
        });

        vector<int> ans;

        for(int i = 0; i < k; i++) {
            ans.push_back(freq[i].first);
        }

        return ans;
    }
};
