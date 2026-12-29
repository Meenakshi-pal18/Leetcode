class Solution {
public:
    int findLengthOfLCIS(vector<int>& nums) {
        int cnt=1;
        int len=1;
        int n=nums.size();
        for(int i=1;i<n;i++){         
                if(nums[i]>nums[i-1]){
                    cnt++;
                     len=max(len,cnt);
                }
                else{
                   cnt=1;
                    
                }
        }
        
        return len;
    }
};