class Solution {
public:
    int maximum69Number (int num) {
        int i=0;
        int index=-1;
        int numb=num;
        while(numb>0){
            int d=numb%10;
            if(d==6){
                index=i;
            }
            i++;
            numb/=10;

        }
        if(index==-1){
            return num;
        }
        return num+3*pow(10,index);
    }
};