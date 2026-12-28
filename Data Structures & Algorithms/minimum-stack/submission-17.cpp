class MinStack {
public:
    
    std::stack<int> main_stack;
    // Stores the current minimum at the time of pushing an element. 
    // Numbers of elements in min_stack should always match number of elements
    // in main_stack. 
    std::stack<int> min_stack;

    MinStack() {

    }
    
    void push(int val) {
        main_stack.push(val);
        // Push the value if min_stack is empty
        // If not empty, push the lesser of the .top() or incoming val
        min_stack.push(min_stack.empty() ? val : std::min(min_stack.top(), val));
    }
    
    void pop() {
        // Keep both stacks in sync, remove topmost elements from each stack. 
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
