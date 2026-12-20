class MinStack {
public:
stack<long long>st;
long long me;
    MinStack() {
        me=0;
    }
    
    void push(int val) {
        if(st.empty()) {
            st.push(val);
            me=val;
        }
        else{
            if(val<me){
                st.push(2LL*val-me);
                me=val;
            }
            else st.push(val);
        }
    }
    
    void pop() {
        if(st.top()<me){
            me=2*me-st.top();
        }
        st.pop();
    }
    
    int top() {
        if(st.top()<me){
            return me;
        }
        return st.top();
    }
    
    int getMin() {
        return me;
    }
};
