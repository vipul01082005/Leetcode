class Solution {
public:
     bool canShip(vector<int>& weights, int days, int cap) {
        int daysUsed = 1;
        int currentLoad = 0;
        
        for (int w : weights) {
            if (currentLoad + w > cap) {
                daysUsed++;
                currentLoad = w;
            } else {
                currentLoad += w;
            }
        }
        return daysUsed <= days;
    }

    int shipWithinDays(vector<int>& weights, int days) {
      int max_w = *max_element(weights.begin(), weights.end());
        int total = accumulate(weights.begin(), weights.end(), 0);

        int s = max(max_w, (total + days - 1) / days); 
        int e = total;  
        
        while (s < e) {
            int mid = s + (e - s) / 2;
            
            if (canShip(weights, days, mid)) {
                e = mid; 
            } else {
                s = mid + 1; 
            }
        }
        return s;
    }
};


