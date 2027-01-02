class Solution {
public:
    vector<vector<int>> threeSum(vector<int>& nums) {
        vector<vector<int>> ans;
        int n=nums.size();
        sort(nums.begin(),nums.end());
        for(int i=0;i<n;i++){
            if(i>0 && nums[i]==nums[i-1]) continue;
            int mid=i+1;
            int high=n-1;
            while(mid<high){
                int sum= nums[i]+nums[mid]+nums[high];
                if(sum>0)high--;
                else if(sum<0)mid++;
                else {
                    vector<int> store ={nums[i],nums[mid],nums[high]};
                    ans.push_back(store);
                    mid++;
                    high--;
                    while(mid<high && nums[mid]==nums[mid-1]) mid++;
                    while(mid<high && nums[high]==nums[high+1]) high--;
                }
            }
        }return ans;
    }
};