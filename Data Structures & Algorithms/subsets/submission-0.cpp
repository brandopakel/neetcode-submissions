class Solution {
public:
    vector<vector<int>> subsets(vector<int>& nums) {
        vector<vector<int>> result;
        vector<int> current;
        backtrack(0, current, nums, result);
        return result;
    }

private:
    void backtrack(int i, vector<int>& current, vector<int>& nums, vector<vector<int>>& result){
        if(i==nums.size()){
            result.push_back(current);
            return;
        }

        current.push_back(nums[i]);
        backtrack(i+1, current, nums, result);
        current.pop_back();
        backtrack(i+1, current, nums, result);
    }
};
