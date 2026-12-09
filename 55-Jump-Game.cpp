class Solution {
public:
    bool canJump(vector<int>& nums) {
        int maxind=0;
        for(int i=0;i<nums.size();i++){
            if(i<=maxind){
                if(i+nums[i]>maxind)
                    maxind=i+nums[i];
            } 
            else{
                return false;
            }
        }
        return true;
    }   
};