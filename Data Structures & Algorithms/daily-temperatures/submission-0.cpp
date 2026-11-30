class Solution {
public:
    vector<int> dailyTemperatures(vector<int>& temperatures) {
        int maxWarm = 0; 
        vector<int> res(temperatures.size(), 0);
        stack<int> record;
        
        for(int i = temperatures.size() - 1; i >= 0; i--)
        {
            // 1. Pop all smaller or equal temperatures
            while(!record.empty() &&
                temperatures[record.top()] <= temperatures[i])
            {
                record.pop();
            }

            // 2. Calculate answer if a warmer day exists
            if(!record.empty())
            {
                res[i] = record.top() - i;
            }

            // 3. Push current index for earlier days to use
            record.push(i);
        }
        return res;
        
    }
};
