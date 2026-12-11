class Solution {
public:
    vector<int> twoSum(vector<int>& nums, int target) {
        unordered_map<int, int> hashmap;
        for (int i = 0; i < nums.size(); i++){
            int difference = target - nums[i];
            if (hashmap.contains(difference)){
                if (i > hashmap[difference]){
                    return {hashmap[difference], i};
                }
                return {i, hashmap[difference]};
            }
            hashmap[nums[i]] = i;
        }
    }
};
