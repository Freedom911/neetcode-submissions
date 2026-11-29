class MinStack {
public:
    MinStack() {
        
    }
    
    void push(int val) 
    {
        s1.push(val);
        
        if(s2.empty() == false)
        {
            int elem = s2.top();
            if(val <= elem)
            {
                s2.push(val);
            }
        }
        else
        {
            s2.push(val);
        }
    }
    
    void pop() 
    {
       if(s1.empty() == false)
       {
        int elem = s1.top();
        s1.pop();
        if(s2.empty() == false && elem == s2.top())
        {
            s2.pop();
        }
       }    
    }
    
    int top() 
    {
        return s1.empty() ? -1 : s1.top();     
    }
    
    int getMin() {
        return s2.empty() ? -1 : s2.top();
    }

    //We Keep two stacks.one which tracks the min
    std::stack<int>s1;
    std::stack<int>s2;//tracks minimum
};