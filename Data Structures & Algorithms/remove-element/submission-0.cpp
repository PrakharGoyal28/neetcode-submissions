class Solution {
public:
    int removeElement(vector<int>& nums, int val) {
        int n=nums.size();
unordered_map<int,int>charr;
for(int i=0;i<n;i++){
    charr[nums[i]]++;
}
    charr.erase(val);

            int k = 0;

        for (auto x : charr) {
            for (int j = 0; j < x.second; j++) {
                nums[k] = x.first;
                k++;
            }
        }

        return k;

    }
};