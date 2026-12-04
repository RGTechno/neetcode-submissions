class MinStack {
public:
    MinStack() {
        
    }

    stack<int> stck,min;
    
    void push(int val) {
        if(min.empty()){
            min.push(val);
        }else{
            if(val<=min.top()){
                min.push(val);
            }
        }

        stck.push(val);
    }
    
    void pop() {

        int top = stck.top();
        if(top==min.top()){
            min.pop();
        }

        stck.pop();
        
    }
    
    int top() {

        return stck.top();
        
    }
    
    int getMin() {

        return min.top();
        
    }
};
