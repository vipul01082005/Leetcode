class Solution {
public:
    int brokenCalc(int startValue, int target) {
        int step=0;
        
        if(startValue==target){
            return 0;
        }
        if(startValue>target){
            return startValue-target;
        }
        while(startValue<target){
            if( target%2==0){
                target/=2;
            step++;
            }else {
               target++;
            step++;
            }
        }
        return step+abs(target-startValue);
        
    }
};