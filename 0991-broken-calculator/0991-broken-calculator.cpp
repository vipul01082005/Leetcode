class Solution {
public:
    int brokenCalc(int startValue, int target) {
       if(startValue==target) return 0;
       if(startValue>target) return startValue-target;
       int cnt=0;
       while(startValue<target){
        if(target%2==0){
            cnt++;
            target/=2;
        }else{
            target++;
            cnt++;
        }
       }
        return cnt+abs(target-startValue);
        
    }
};