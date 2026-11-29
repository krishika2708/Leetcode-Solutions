class Solution {
public:
    int findMirrorException(vector<int>& nums) {
        unordered_set<int>st;
        for(int i=0;i<nums.size();i++){
            st.insert(nums[i]);
        }
        
        for(int num:nums){
            int rev=0;
            int temp=num;
            while(temp>0){
            int rem=temp%10;
            rev=rev*10+rem;
            temp/=10;
            }
            if(st.find(rev)==st.end())return num;
        }
        return -1;
    }
};