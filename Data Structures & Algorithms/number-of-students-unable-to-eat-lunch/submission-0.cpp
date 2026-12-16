class Solution {
public:
    int countStudents(vector<int>& students, vector<int>& sandwiches) {
        int n = students.size();
        stack<int>st;
        queue<int>q;

        for(int i = n-1; i >= 0; i--)
        {
            st.push(sandwiches[i]);
        }

        for(int i = 0; i < n; i++)
        {
            q.push(students[i]);
        }

        while(!st.empty() )
        {
            int ppl = 0;
            while(st.top() != q.front())
            {
                ppl++;
                if(ppl > q.size() )
                {
                    return q.size();
                }

                int front = q.front();
                q.pop();
                q.push(front);
            }
            st.pop();
            q.pop();
        }
        return 0;
        
    }
};