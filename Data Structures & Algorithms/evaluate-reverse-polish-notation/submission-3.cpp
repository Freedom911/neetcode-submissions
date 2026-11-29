class Solution {
public:
    int evalRPN(vector<string>& tokens) {
        std::stack<int>s;

        //10,100,+
        for(int i = 0; i < tokens.size(); i++)
        {
      

            if(tokens[i].length() == 1 && (tokens[i][0] == '+' || 
                tokens[i][0] == '-' || tokens[i][0] == '*' || tokens[i][0] == '/'))
            {
                if(s.size() < 2)
                {
                    return  -1;
                }
                int second = s.top();
                s.pop();
                int first = s.top();
                s.pop();

                switch(tokens[i][0])
                {
                    case '+':
                     s.push(first + second);
                     break;
                    case '-':
                     s.push(first - second);
                     break;
                    case '*':
                     s.push(first * second);
                     break;
                    case '/':
                     s.push(first/second);
                     break;
                      
                }
            }
            else
            {
                int num = stoi(tokens[i]);
                s.push(num);
            }
        }

        return s.size() >= 1 ? s.top() : -1;
    }
};
