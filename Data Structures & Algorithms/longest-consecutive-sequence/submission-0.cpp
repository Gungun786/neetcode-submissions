class Solution {
public:
    int longestConsecutive(vector<int>& nums) {
        unordered_set<int>st(nums.begin(),nums.end());
        int ans=0;
        for(int x:st){
            if(st.find(x-1)==st.end()){
                int nums=x;
                int count=1;
                while(nums<INT_MAX&&st.find(nums+1)!=st.end()){
                    count++;
                    nums++;
                }
                ans=max(ans,count);
            }
        }
        return ans;
        
    }
};
