class Solution {
public:
    vector<int> sortedSquares(vector<int>& nums) {
        vector<int> ans;
        for(int i=0;i<nums.size();i++){
            long long sqrt = nums[i]*nums[i];
            ans.push_back(sqrt);
        }
        sort(ans.begin(),ans.end());
        return ans;
    }
};