class Solution {
public:
    int candy(vector<int>& ratings) {
        int n=ratings.size();
       vector<int>left(n);
       vector<int>right(n);
        left[0]=1;
     right[n-1]=1;
    int i=1;
    int j=n-2;
    int maxi=0;
   while(i<n ){
        if(ratings[i]>ratings[i-1]){
            left[i]=left[i-1]+1;
        }else left[i]=1;

        i++;
   }
        maxi+=max(left[n-1],right[n-1]);
   while(j>=0){
        if( ratings[j]>ratings[j+1]){
            right[j]=right[j+1]+1;
        }else right[j]=1;
        maxi+=max(left[j],right[j]);
        j--;

   }
    return maxi;
    }
};