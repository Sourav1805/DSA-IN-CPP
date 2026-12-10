class Solution {
public:
    vector<int> maxSlidingWindow(vector<int>& nums, int k) {
        // Approach 1
        // vector<int>ans;
        // int n=nums.size();
        // for(int i=0;i<(n-k+1);i++){
        //     int maxi=INT_MIN;
        //     for(int j=i;j<(i+k);j++){
        //         maxi=max(maxi,nums[j]);
        //     }
        //     ans.push_back(maxi);
        // }
        // return ans;
        int n=nums.size();

        deque<int>dq;
        vector<int>ans;
        // 1 2
        for(int i=0;i<k;i++){
            while(dq.size()>0 && nums[dq.back()]<=nums[i])
            {
                dq.pop_back();
            }
                dq.push_back(i);
            
        }
        ans.push_back(nums[dq.front()]);
       
        for(int i=k;i<n;i++){
            
            while(dq.size()>0 && dq.front()<(i-k+1)){
                dq.pop_front();

            }
            while(dq.size()>0 && nums[dq.back()]<=nums[i])
            {
                dq.pop_back();
            }
                dq.push_back(i);
                 ans.push_back(nums[dq.front()]);
            
        }



        return ans;








    }
};