class Solution {
public:
    bool check(vector<int>& nums) {
        // int n = nums.size();
        // vector<int>arr = nums;
        // sort(arr.begin(),arr.end());
        // int count =0;
        // for(int i=0;i<n-1;i++){
        //     if(nums[i]>nums[i+1]){
        //         count=i+1;
        //         break;
        //     }
        // }
        // if(count<1){
        //     return true;
        // }
        // for(int i=0;i<n;i++){
        //     if(nums[i] != arr[(i+n-count)%n])
        //     return false;
        // }
        // return true;
        int n = nums.size();
        int count = 0;
        for (int i = 0; i < n; i++) {

            if (nums[i] > nums[(i + 1)%n]) {
                count++;
            }
        }
        if (count > 1)
            return false;
        return true;
    }
};