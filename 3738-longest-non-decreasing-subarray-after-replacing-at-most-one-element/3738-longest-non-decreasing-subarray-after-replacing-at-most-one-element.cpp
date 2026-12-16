class Solution {
public:
    int longestSubarray(vector<int>& nums) {
        int n=nums.size();
        vector<int> pre(n);
        vector<int> suf(n);
        int cnt=1;
        pre[0]=0;
        for(int i=1;i<n;i++){
            if(nums[i]>=nums[i-1]){
                pre[i]=cnt;
                cnt++;
                
            }
            else{
                pre[i]=cnt;
                cnt=1;
               
               
            }
        }
        suf[n-1]=0;
        cnt=1;
        for(int i=n-2;i>=0;i--){
            if(nums[i+1]>=nums[i]){
                suf[i]=cnt;
                cnt++;
                
            }
            else{
                suf[i]=cnt;
                cnt=1;
               
            }
        }
        int maxi=0;
        for(int i=0;i<n;i++){
            maxi=max({maxi,pre[i],suf[i]});
            if(i>0 && i<n-1){
                if(nums[i-1]<=nums[i+1]){
                    maxi=max(maxi,pre[i]+suf[i]);
                }
            }

        }
        return maxi+1;

    }
};