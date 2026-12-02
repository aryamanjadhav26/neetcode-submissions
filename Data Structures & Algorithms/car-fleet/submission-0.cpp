class Solution {
public:
    //miles , mph
    //car at the back catch up to car in front. need positions sorted and accordingly speed.
    //time to target is common. car behind has lesser time to target becomes a fleet. starting from reverse, stack push car indexes that have less time to target

    //monotonous stack
    double getTime(int i, vector<std::pair<int,int>>& cars, int target)
    {
        return (double)(target - cars[i].first)
              / cars[i].second;
    }
    int carFleet(int target, vector<int>& position, vector<int>& speed) 
    {
        vector<std::pair<int,int>> cars;
        std::stack<int> track;
        int fleetsize = 0;
        for(int i = 0; i< position.size(); i++)
        {
            cars.push_back({position[i], speed[i]});
        }
        std::sort(cars.begin(), cars.end());
        int prevStacksize=0;
        //sorted by ascending in postion. target to the right end.
        //temperatures it was left to right, index to higher temp
        //car in front has lesser time to target than car at back no fleet else fleet
        //stack tracks indices and accumulates fleets
        //target 
        for(int i= position.size()-1; i>=0; i--)
        {
            prevStacksize = track.size();
            if(track.empty() || getTime(i, cars, target) > getTime(track.top(),cars,target)  )
            {
                track.push(i);
            }


        }

        return track.size();
        //loop stops at target
    }
};
