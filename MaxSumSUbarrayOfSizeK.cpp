class Solution {
  public:
    int maxSubarraySum(vector<int>& arr, int k) {
        int n=arr.size();
        int max_sum=0;
        int i=0;
        int j=0;
        int sum=0;
        while(j<n){
            sum+=arr[j];
            if(j-i+1<k){
                j++;
            }
            else if(j-i+1==k){
                max_sum=max(sum,max_sum);
                sum-=arr[i];
                i++;
                j++;
            }
        }
        return max_sum;
     

            
        }
        // code here
    
};