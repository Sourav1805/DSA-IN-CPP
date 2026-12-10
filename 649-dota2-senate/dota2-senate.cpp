class Solution {
public:
    string predictPartyVictory(string s) {
        //R X
        // 0
        // 1
        queue<int>q;
        queue<int>R;
        queue<int>D;
        for(int i=0;i<s.size();i++)
        {
            q.push(i);
            if(s[i]=='R')R.push(i);
            else D.push(i);
        }
        while(q.size()>0){
            if(s[q.front()]=='R'){
                if(D.size()==0)return "Radiant";
                s[D.front()]='X';
                D.pop();

                q.push(q.front());
                q.pop();

                 R.push(R.front());
                R.pop();




            }
             else if(s[q.front()]=='D'){
                if(R.size()==0)return "Dire";
                s[R.front()]='X';
                R.pop();

                  q.push(q.front());
                q.pop();

                 D.push(D.front());
                D.pop();

            }else{
                q.pop(); 
            }
        }
        return "HEllo";
    }
};