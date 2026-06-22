class Solution {
    bool isVowel(char &ch){
        return (ch=='a' || ch=='e' || ch=='i' || ch=='o'||ch=='u');
    }
public:
    int maxVowels(string s, int k) {
        int n=s.size();
        int i=0;
        int j=0;
        int count = 0; 
        int max_count = 0; 

        while(j<n){
            if(isVowel(s[j])){
                count++;
            }
            
            if(j-i+1 < k){
                j++;
            }
            else if((j-i+1) == k){
                max_count=max(max_count,count);
                if(isVowel(s[i])){ 
                    count--;
                }
                i++;
                j++;
            }
        }
        return max_count;
    }
};
