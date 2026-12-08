class Solution {
public:
    int pivotIndex(vector<int>& nums) {

        int totalsum= 0;
        int leftsum = 0;

        // calculate  your total sum 

        for(int i =0 ; i< nums.size(); i++){
            totalsum += nums[i];
            
        }
        // index check possible pivot 
        for (int i=0; i<nums.size(); i++){
            // right sum 
            int rightsum = totalsum - leftsum - nums[i];

            // check if left sum == right sum equal 
            if(leftsum == rightsum){
                return i;
                
            }
            leftsum += nums[i];
        }   
        return -1; 
    }
};