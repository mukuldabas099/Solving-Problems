class Solution {
public:

    long long calculateHours(vector<int>& piles , int n , int speed){
        long long hours = 0;
        for(int i=0; i<n; i++){
            hours = hours + piles[i]/speed;
            if(piles[i] % speed != 0){
                hours++;
            }
        }
        return hours;
    }

    int minEatingSpeed(vector<int>& piles, int h) {
        int n = piles.size();
        int low = 1;
        int high = *max_element(piles.begin(), piles.end());
        int result = -1;

        while(low <= high){
            int mid = low + (high - low)/2;
            long long hours = calculateHours(piles,n,mid);

            if(hours > h){
                low = mid+1;
            }
            else{
                result = mid;
                high = mid-1;
            }
        }
        return result;
    }
};
