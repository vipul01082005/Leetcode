class Solution {
public:
bool linearSearch( vector<int>& arr, int target) {
     for (int i = 0; i < arr.size(); i++) {
         if (arr[i] == target) {
             return true; // Target found, return index
         }
     }
     return false; // Target not found
 }
    bool search(vector<int>& nums, int target) {
     return   linearSearch(nums,target);
    }
};