class Solution {
public:
    unordered_map<int,int>mp;
    void nge(vector<int>&nums){
       int n = nums.size();

    vector<int> ans(n);
    stack<int> st;
    ans[n-1]=-1;
    st.push(nums[n-1]);


    for(int i = n-2; i >= 0; i--) {
        if(!st.empty() && st.top()>nums[i])ans[i]=st.top();


        else{
            while(!st.empty() && st.top() <= nums[i]) {
            st.pop();
        }
        if(st.size()==0)ans[i]=-1;
        else ans[i]=st.top();

        }
        

        

        st.push(nums[i]);
    }
    for(int i=0;i<ans.size();i++){
        mp[nums[i]]=ans[i];
    }
    }
    vector<int> nextGreaterElement(vector<int>& nums1, vector<int>& nums2) {
        
        vector<int>ans;
        nge(nums2);
        for(int i=0;i<nums1.size();i++){
            ans.push_back(mp[nums1[i]]);
        }
        return ans;
    }
};