class Solution {
public:
    double findMaxAverage(vector<int>& nums, int k) {
        int n=nums.size();
        double max_sum=INT_MIN;//jAVA =INT_MIN=>integer.MIN_VALUE
        int i=0;
        int j=0;
        double sum=0;
        double avg =0;
        while(j<n){
            sum+=nums[j];
            if(j-i+1<k){
                j++;
            }
            else if(j-i+1==k){
                max_sum=max(sum,max_sum);
                sum-=nums[i];
                i++;
                j++;
                avg=max_sum/k;

            }
        }
        return avg;
     
        
    }
};