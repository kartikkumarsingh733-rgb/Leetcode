class Solution {
public:
    string reverseWords(string s) {
        stringstream ss(s);
        string word;
        string ans;
        stack<string> stack;
        while(ss>>word){
            stack.push(word);
        }

        while(!stack.empty()){
            ans = ans + stack.top()+" ";
            stack.pop();
        }

        ans.pop_back();

        return ans;
    
    }
};