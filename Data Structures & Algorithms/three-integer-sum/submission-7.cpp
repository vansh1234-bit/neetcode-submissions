class Solution {
public:
    vector<vector<int>> threeSum(vector<int>& nums) {
        sort(nums.begin(), nums.end());
        vector<vector<int>> ans;

        for(int i = 0; i < nums.size(); i++) {
            if(i > 0 && nums[i] == nums[i-1]) {
                continue;
            }

            int st = i + 1;
            int end = nums.size() - 1;
            int target = -nums[i];

            while(st < end) {
                int sum = nums[st] + nums[end];

                if(sum == target) {
                    ans.push_back({nums[i], nums[st], nums[end]});

                    st++;
                    end--;

                    while(st < end && nums[st] == nums[st-1]) {
                        st++;
                    }

                    while(st < end && nums[end] == nums[end+1]) {
                        end--;
                    }
                }
                else if(sum > target) {
                    end--;
                }
                else {
                    st++;
                }
            }
        }

        return ans;
    }
};
