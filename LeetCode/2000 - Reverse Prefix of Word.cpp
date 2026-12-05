class Solution {
public:
    string reversePrefix(string word, char ch) {
        stack <char> st;
        bool flag = false;
        
        string result = "";
        
        for (int i = 0; i < word.length(); i++) {
            if (!flag) st.push(word[i]);
            else result += word[i];
            if (word[i] == ch && flag == false) {
                flag = true;
                while (!st.empty()) {
                    result += st.top();
                    st.pop();
                }
            }
        }
        return flag ? result : word;        
    }
};
