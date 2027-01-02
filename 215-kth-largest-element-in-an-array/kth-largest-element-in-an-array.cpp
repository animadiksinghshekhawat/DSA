class Solution {
public:
    pair<int,int> partition(vector<int>& nums,int L,int R){
            int P_idx=L+rand()%(R-L+1);
            int piviot=nums[P_idx];
            int smallest=L;
            int curr=L;
            int greater=R;
            while(curr<=greater){
                if(nums[curr]<piviot){
                    swap(nums[smallest],nums[curr]);
                    smallest++;
                    curr++;
                    continue;
                }
                if(nums[curr]>piviot){
                    swap(nums[curr],nums[greater]);
                        greater--;
                        continue;
                }        
                curr++;
            }
        return {smallest,greater};
    }    
    int findKthLargest(vector<int>& nums, int k) {
        int n=nums.size();

        int targetIndex=n-k;
        int left=0;
        int right=n-1;
        while(left<=right){
            pair<int,int> equalrange=partition(nums,left,right);
            int start=equalrange.first;
            int end=equalrange.second;
            if(targetIndex>=start && targetIndex<=end){
                return nums[targetIndex];
            }
            else if(targetIndex<start){
                right=start-1;
            }else left=end+1;
        }
        return -1;
    }
};