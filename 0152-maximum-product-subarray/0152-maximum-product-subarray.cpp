class Solution {
public:
    int maxProduct(vector<int>& nums) {
        int n = nums.size();
        int maxEnding=nums[0];
        int minEnding=nums[0];
        int answer=nums[0];

        for(int i=1;i<n;i++){
            int current=nums[i];

            if(current<0){
                int temp=maxEnding;
                maxEnding=minEnding;
                minEnding=temp;
            }
             maxEnding = max(current, maxEnding * current);
             minEnding = min(current, minEnding * current);   

            answer=max(answer,maxEnding);
        }
        return answer;
    }
};