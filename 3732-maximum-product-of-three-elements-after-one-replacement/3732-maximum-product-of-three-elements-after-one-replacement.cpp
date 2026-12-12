class Solution {
public:
    long long maxProduct(vector<int>& nums) {
        int a=0;
        int b=1;

        for(int i=2;i<nums.size();i++){
            if(abs(nums[a])<abs(nums[b]) && abs(nums[a])<abs(nums[i])){
                a=i;
            }
            else if(abs(nums[b])<=abs(nums[a]) && abs(nums[b])<abs(nums[i])){
                b=i;
            }
        }
        long long ans=100000;


        if(nums[a]<0 && nums[b]<0){ 
            return nums[a]*(nums[b]*ans);
        }
        else if(nums[a]<0 || nums[b]<0){
            return nums[a]*(nums[b]*(-1*ans));
        }
        else return nums[a]*(nums[b]*ans);
        
    }
};