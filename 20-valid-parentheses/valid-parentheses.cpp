class Solution {
public:
    bool isValid(string s) {
        std::stack<char> st;
        
        for (char c : s) {
            // 1. Push opening brackets onto the stack
            if (c == '(' || c == '{' || c == '[') {
                st.push(c);
            }
            else if(c =='}' or c==']' or c==')'){
                if(st.empty()) return false;
                char ch;
                ch = st.top();
                if((c=='}' and ch =='{') or (c==']' and ch=='[') or (c==')' and ch =='(')){
                    st.pop();
                }
                else return false;
            }
        
        // 3. If stack is empty, all brackets were matched perfectly
        }return st.empty();
    }
    
};