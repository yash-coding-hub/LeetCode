class Solution {
public:
    string removeDuplicateLetters(string s) {

        stack<int> st;

        int lastindex[26];

        bool visited[26] = {false};

        string ans = "";

        for(int i=0; i<s.length(); i++){
            lastindex[s[i] - 'a'] = i;
        }

        for(int i=0; i<s.length(); i++){

            if(visited[s[i] - 'a']) continue;

            while(!st.empty() && st.top() > s[i] && lastindex[st.top() - 'a'] > i){

                visited[st.top() - 'a'] = false;

                st.pop();
            }

            visited[s[i] - 'a'] = true;

            st.push(s[i]);
        }

        while(!st.empty()){

            ans += st.top();
            st.pop();
        }

        reverse(ans.begin(), ans.end());

        return ans;

    }
};