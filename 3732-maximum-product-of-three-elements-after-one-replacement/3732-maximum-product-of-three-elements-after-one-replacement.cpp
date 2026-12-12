class Solution {
public:
    long long maxProduct(vector<int>& nums) {
        long long first = LLONG_MIN;
        long long second =LLONG_MIN;
        for(int i=0;i<nums.size();i++){
           long long value = abs(nums[i]);
           if(value>first){
            second=first;
            first=value;
           }
           else if(value>second){
            second=value;

           }
        }
        return first * second * 1e5;

        
    }
};