class MinStack {
public:
    MinStack() {
        
    }
    typedef pair<int,int>P;
    stack<P>st;
    
    void push(int value) {
        if(st.empty()){
            st.push({value,value});
        }else{
            if(value<st.top().second){
                st.push({value,value});
            }else{
                int minvalue = st.top().second;
                st.push({value,minvalue});
            }
        }
    }
    
    void pop() {
        st.pop();
    }
    
    int top() {
        return st.top().first;
    }
    
    int getMin() {
        return st.top().second;
    }
};

/**
 * Your MinStack object will be instantiated and called as such:
 * MinStack* obj = new MinStack();
 * obj->push(value);
 * obj->pop();
 * int param_3 = obj->top();
 * int param_4 = obj->getMin();
 */