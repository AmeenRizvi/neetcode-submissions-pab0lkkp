class Solution {
public:
    string predictPartyVictory(string senate) {
        queue<int>qR;
        queue<int>qD;
        int n = senate.size();

        for(int i = 0; i < n; i++)
        {
            if(senate[i] == 'R')
            {
                qR.push(i);
            }
            else
            {
                qD.push(i);
            }
        }

        int countR = 0, countD = 0;

        while(!qR.empty() && !qD.empty() )
        {
            int r = qR.front();
            qR.pop();

            int d = qD.front();
            qD.pop();

            if(r < d)
            {
                // qR.pop();
                qR.push(r+n);
            }
            else
            {
                // qD.pop();
                qD.push(d+n);
            }
        }

        return qR.empty() ? "Dire" : "Radiant";
        
    }
};