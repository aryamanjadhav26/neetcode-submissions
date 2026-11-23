//need minimum value of stack priority queue?
//minValue in stack how to decode? 
class MinStack {
    private:
    std::stack<int> aStack;
    int minValue;
    std::stack<int> minStack;

public:
    MinStack() {
        minValue = INT_MAX;
    }
    
    void push(int val) {
        aStack.push(val);
        if(minValue >= val || minStack.empty())
        {
            minStack.push(val);
            minValue = val;
        }
    }
    
    void pop() {
        if(minStack.empty()) return;
        auto poppedVal = aStack.top();
        aStack.pop();
        if(poppedVal == minStack.top()) minStack.pop();
        if(!minStack.empty()) {
        minValue = minStack.top();
        }
        else {
            minValue = INT_MAX;
        }
    }
    
    int top() {
        return aStack.top();
    }
    
    int getMin() {
        int ret = minStack.top();
        return ret;
    }
};
