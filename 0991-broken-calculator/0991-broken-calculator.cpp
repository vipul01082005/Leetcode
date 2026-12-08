class Solution {
public:
    int brokenCalc(int startValue, int target) {
        int step=0;
        int st=startValue;
        int end=target;
        if(st==end){
            return 0;
        }
        if(st>end){
            return  st-end;
        }
        while(st<end){
            if( end%2==0){
                end/=2;
            step++;
            }else {
               end++;
            step++;
            }
        }
        return step+abs(st-end);
        
    }
};