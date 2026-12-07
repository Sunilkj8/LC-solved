class Solution {
public:
    bool uniformArray(vector<int>& nums1) {
        bool isEven=0;
        for(int i:nums1){
           if(i%2==0)isEven=1;
           else {isEven=0;break;}
        }
        if(isEven)return 1;
         
        bool isOdd=0;
        for(int i:nums1){
            if(i%2==1)isOdd=1;
            else{
                isOdd=0;
                break;
            }
        }
        if(isOdd)return 1;
         
        int minElem=*min_element(nums1.begin(),nums1.end());
        if(minElem%2==0)return 0;
        for(int i:nums1){
            if(i%2==0){isEven=1;}
            else{
                if(i>minElem){
                    isEven=1;

                }
                else{
                    isEven=0;
                    break;
                }
            }
             
        }
        if(isEven)return 1;
        for(int i:nums1){
            if(i%2==1){
                isOdd=1;

            }
            else{
                if(i>minElem){
                    isOdd=1;
                }
                else{
                    return 0;
                }
            }
        }

        return 1;

    }
};