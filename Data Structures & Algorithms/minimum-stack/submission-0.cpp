class MinStack {
    std::vector<int> data;
    std::vector<int> mins;
public:
    MinStack() {

    }
    
    void push(int value) {
       data.push_back(value); 
       if (mins.size() == 0) mins.push_back(value);
       else if (mins.back() >= value) mins.push_back(value);
    }
    
    void pop() {
        if (data.back() == mins.back()) mins.pop_back();
        data.pop_back();
    }
    
    int top() {
        return data.back();
    }
    
    int getMin() {
        return mins.back();
    }
};