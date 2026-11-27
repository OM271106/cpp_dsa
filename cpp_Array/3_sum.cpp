#include<iostream>
#include<vector>
using namespace std;

class Solution {
    public: 
    vector<vector<int>> ThreeSum(vector<int>& nums){
        set<vector<int>> st;
       for(int i=0;i<nums.size();i++){
        vector<int> hashset;
        for(int j=i+1;j<nums.size();j++){
                int third =-(nums[i]+nums[j]);
                if(hashset.find(third)!=hashset.end()){
                    vector<int> temp(nums[i],nums[j],third);
                    st.sort(temp.begin(),temp.end());
                    st.insert(temp);
                }
                hashset.insert(nums[j]);
            }

         
        }
      
      vector<vector<int>> ans(st.begin(), st.end());
      return ans;
    }
};
