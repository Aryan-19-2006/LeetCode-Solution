class Solution {
public:
    int majorityElement(vector<int>& nums) {
        int cnt=0,el;
        

        for(int i =0;i<nums.size();i++){
            
            if(cnt == 0){
                cnt=1;
                el=nums[i];
                continue;
            }

            if(nums[i]==el)
                cnt++;
            else 
                cnt--;       
        }
        

        return el;
    }
};