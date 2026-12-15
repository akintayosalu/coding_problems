class Solution {
public:
    int validHours(vector<int>& piles, int speed, int h){
        long long hours = 0;
        for (auto& p : piles){
            // hours += static_cast<int>(std::ceil(static_cast<double>(p) / speed)); 
            hours += ((p - 1) / speed) + 1; 
        }
        return hours <= h;

    }
    int minEatingSpeed(vector<int>& piles, int h) {
        int l = 1;
        int r = *std::max_element(piles.begin(), piles.end());
        int bestAns = r;
        while (l <= r){
            int mid = l + ((r-l)/2);
            if (validHours(piles, mid, h)){
                r = mid - 1;
                bestAns = mid;
            }
            //speed needs to be faster than mid
            else {
                l = mid + 1;
            }
        }
        return bestAns;
    }
};
