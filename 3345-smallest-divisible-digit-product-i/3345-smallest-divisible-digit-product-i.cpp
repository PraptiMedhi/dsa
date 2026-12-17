class Solution {
    private:
    int product(int n){
        int ans=1;
        while(n){
            ans*=n%10;
            n=n/10;
        }
        return ans;
    }
public:
    int smallestNumber(int n, int t) {
        for(int i=n;i<=n+10;i++){
            if(product(i)%t==0){
                return  i;
            }
        }
        return -1;
    }
};