class Solution {
public:
    int findLengthOfLCIS(vector<int>& nums) {
        int cnt=1;
        int len=1;
        int n=nums.size();
        for(int i=1;i<n;i++){         
                if(nums[i]>nums[i-1]){
                    len++;
                     cnt=max(len,cnt);
                }
                else{
                   len=1;
                    
                }
        }
        
        return cnt;
    }
};