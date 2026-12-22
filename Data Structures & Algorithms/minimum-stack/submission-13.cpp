class MinStack {
public:
    std::stack<int> main_stack;
    std::stack<int> min_stack;
    int current_minimum{};

    MinStack() {
        std::stack<int> main_stack = {}; // 1, 2, 0
        std::stack<int> min_stack = {}; // 1, 1, 0
        int current_minimum{0};
    }
    
    void push(int val) {
        if (main_stack.empty())
            current_minimum = val;
        
        else {
            current_minimum = std::min(min_stack.top(), val);
        }
        

        main_stack.push(val);
        min_stack.push(current_minimum);

    }
    
    void pop() {
        main_stack.pop();
        min_stack.pop();
    }
    
    int top() {
        return main_stack.top();
    }
    
    int getMin() {
        return min_stack.top();
    }
};
