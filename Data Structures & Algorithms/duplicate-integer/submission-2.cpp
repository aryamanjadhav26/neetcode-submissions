class Solution {
public:
    bool hasDuplicate(vector<int>& nums) 
    {
        std::set<int> track;
        for(auto& i:nums)
        {
            if(track.insert(i).second == false)
            {
                return true;
            }

        }
        return false;
        
    }
};