class Solution {
public:
    vector<int> twoSum(vector<int>& nums, int target) {
        std::unordered_map<int, int> reg; // value index
        int find;
        std::vector<int> out;
        for(int i=0; i< nums.size(); i++)
        {
            find = target - nums[i];
            auto it = reg.find(find);
            if(it != reg.end()) 
            {
                out.push_back(it->second);
                out.push_back(i);
                return out;
            }
            reg[nums[i]] = i;
        }
        return out;
    }
};
