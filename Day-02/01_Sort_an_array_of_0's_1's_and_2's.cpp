
class Solution {
public:
    void sortZeroOneTwo(vector<int>& nums) {
        sort(nums.begin(), nums.end());
    }
};

// Dutch flag 

class Solution {
public:
    void sortZeroOneTwo(vector<int>& nums) {
        int cnt0 = 0, cnt1 = 0, cnt2 = 0;
        for(int num : nums){
            if(num == 0){
                cnt0++;
            }
            else if(num == 1){
                cnt1++;
            }
            else{
                cnt2++;
            }
        }
        int index = 0;
        for(int i = 0; i<cnt0; i++){
            nums[index] = 0;
            index++;
        }
        for(int i = 0; i<cnt1; i++){
            nums[index] = 1;
            index++;
        }
        for(int i = 0; i<cnt2; i++){
            nums[index] = 2;
            index++;
        }
    }
};
