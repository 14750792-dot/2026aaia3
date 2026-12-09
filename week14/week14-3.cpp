// week14-3 學習計畫math第四題
class Solution {
public:
    int largestPerimeter(vector<int>& nums) {
        sort(nums.begin(),nums.end()); //小到大排好(老子要大到小) ex.90,8,7,6,5,4
        int N=nums.size();
        //for(int i=N-1;i>=0;i--){//用倒過來的迴圈:大到小
        for(int i=N-1;i>=2;i--){
            if(nums[i]<nums[i-1]+nums[i-2]){
                return nums[i]+nums[i-1]+nums[i-2];
            }

        }
        return 0;
    }
};
