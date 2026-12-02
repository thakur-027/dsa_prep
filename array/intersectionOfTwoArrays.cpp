class Solution {
public:
    vector<int> intersection(vector<int>& nums1, vector<int>& nums2) {
        vector<int> result;
        int n1 = nums1.size();
        int n2 = nums2.size();
        for (int i = 0; i < n1; i++) {    
        for (int j = 0; j < n2; j++) {
            if (nums1[i] == nums2[j]) { 
                int k;
                for (k = 0; k < result.size(); k++) 
                    if (result[k] == nums1[i]) 
                        break;
                if (k == result.size()) {
                    result.push_back(nums1[i]);
                }
            }
        }
    }

    return result;
        
    }
};
