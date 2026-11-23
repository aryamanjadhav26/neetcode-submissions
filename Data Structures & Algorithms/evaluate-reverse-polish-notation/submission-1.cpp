class Solution {
public:
    int evalRPN(vector<string>& tokens) {
        std::stack<int> track;
        for(auto token : tokens)
        {
            if(token == "+")
                {
                    int second = track.top();
                    track.pop();
                    int first = track.top();
                    track.pop();
                    track.push(first + second);
                    
                }
                else if(token == "-")
                {
                    int second = track.top();
                    track.pop();
                    int first = track.top();
                    track.pop();
                    track.push(first - second);

                }
                else if(token == "*")
                {
                    int second = track.top();
                    track.pop();
                    int first = track.top();
                    track.pop();
                    track.push(first * second);
                }
                else if(token == "/")
                {
                    int second = track.top();
                    track.pop();
                    int first = track.top();
                    track.pop();
                    track.push(first / second);
                }
                else track.push(stoi(token));
        }
        return track.top();
    }
};
