class Solution {
public:
    int maxScore(vector<int>& c, int k) {
        int n=c.size();
        int minSum=INT_MAX;
        int sum=0;
        int newWindow=n-k;
        for(int i=0;i<newWindow;i++){
            sum+=c[i];

        }
        
        // 7 4
        minSum=min(minSum,sum);
        
        for(int i=1;i<(n-newWindow+1);i++){
            sum=sum-c[i-1]+c[i+newWindow-1];

             minSum=min(minSum,sum);


        }

        int s2=0;
        for(int i=0;i<c.size();i++){
            s2+=c[i];
        }
        return s2-minSum;

        
    }
};