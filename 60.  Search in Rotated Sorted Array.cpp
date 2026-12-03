class Solution {
public:
    int search(vector<int>& nums, int target) {
        int n = nums.size();
        int low = 0 , high = n-1;

        while(low <= high){
            int mid = low + (high-low)/2;

            if(nums[mid] == target){
                return mid;
            }
                               //
            // [50 , 60 , 70 , 80 , 90 , 100 , 10 , 20 , 30 , 40]
            
            // [ [left -> (part 2)] , [right -> (part 1)]]

            // if the nums[mid] falls in right part
            if(nums[mid] > nums[n-1]){
                if(nums[mid] > target){
                    if(nums[0] > target){
                        low = mid+1;
                    }else{
                        high = mid-1;
                    }
                }
                else{
                    low = mid+1;
                }
            }

            //// [50 , 60 , 70 , 80 , 90 , 100 , 10 , 20 , 30 , 40]

            // if the nums[mid] falls in left part -> if(nums[mid] > nums[n-1])
            else{
                if(nums[mid] > target){
                    high = mid-1;
                }else{
                    if(nums[n-1] >= target){
                        low = mid+1;
                    }else{
                        high = mid-1;
                    }
                }
            }
        }
        return -1;
    }
};
