class Solution {
public:
    //piles is a histogram of bananas
    //max k can be max element b/h right. best case finish pile and move on in the next hour
    //min k can be 1 b/h. best case works within hours
    //target eat all bananas in h. 
    // h = std::ceil(piles[i]/k) but we need a loop for that
    int getTime(vector<int>& piles, int k)
    {
        int h=0;
        for(auto& i: piles)
        {
            h += (i + k - 1) / k;
        }
        return h;
    }
    int search(vector<int>& piles, int left, int right, int h)
    {
        if(left == right) return left;
        int mid = left + (right-left)/2;
        int hnow= getTime(piles, mid);
        if(hnow <= h)
        {
            return search(piles, left, mid, h);
        }
        else 
        {
            left = mid+1;
            return search(piles, left, right, h);
        }
        
        
    }
    int minEatingSpeed(vector<int>& piles, int h) {
        return search(piles, 1, *std::max_element(piles.begin(), piles.end()), h);
    }
};
