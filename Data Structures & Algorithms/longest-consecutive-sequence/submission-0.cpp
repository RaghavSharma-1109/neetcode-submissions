class Solution {
public:
    int longestConsecutive(vector<int>& nums) {
        int longest=0;
        unordered_set <int> s;
        for(int x: nums){
            s.insert(x);            
        }
        for(int x: s){
            if(s.count(x-1)){
                continue;
            }
            int temp =x+1;
            int counter= 1;
            while(s.count(temp)){
                counter++;
                temp++;
            }
            if(longest<counter){
                longest=counter;
            }
        }
        return longest;
    }
};
