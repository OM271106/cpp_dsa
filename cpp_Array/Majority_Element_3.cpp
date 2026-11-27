#include<iostream>
#include<vector>
using namespace std;

class Solution{
    public:
    vector<int> Majorityelements(vector<int>& nums){

       int candidate1=0 ,candidate2=0;
       int count1 =0, count2 =0;
       
       // PHASE 1: The Boyer-Moore Voting Algorithm
       for(int i=0;i<nums.size();i++){ 
        if(candidate1==nums[i]){
            count1++;
        }
        else if(candidate2==nums[i]){
            count2++;
            }
            else if(count1==0){
                candidate1=nums[i];
                count1=1;
            } else if(count2==0){
                candidate2=nums[i];
                count2=1;
            }else{
                count1=count1-1;
                count2=count2-1;
            }
       }
       
       // PHASE 2: Verification Recount
       count1 =0, count2 =0;
       for(int i=0;i<nums.size();i++){ 
        if(nums[i]==candidate1){
            count1++;
        }
        else if(nums[i]==candidate2){
            count2++;
            }
       }

        // PHASE 3: Building the Answer
        vector<int>ans;
        if(count1>nums.size()/3){
              ans.push_back(candidate1);
        }
        if(count2>nums.size()/3){
               ans.push_back(candidate2);
        }
        
        return ans;
    }      
};

