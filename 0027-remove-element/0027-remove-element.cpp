class Solution {
public:
    int removeElement(vector<int>& nums, int val) {

        // first method
    //   for(int i=0;i<nums.size();i++){
    //     if(nums[i]==val){nums.erase(nums.begin() +i); i--;}
    //   }
    // return nums.size();

    
    //second method two pointer approach
    int k=0;
    for(int i=0;i<nums.size();i++){
        if(nums[i]!=val){
            nums[k]=nums[i];
            k++;
        }
    }



      return k;
    }
};