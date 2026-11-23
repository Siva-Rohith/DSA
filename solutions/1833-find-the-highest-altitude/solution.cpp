class Solution {
public:
    int largestAltitude(vector<int>& gain) {
        int n = gain.size();
        int max = 0;
        max = (max > gain[0])?max:gain[0];
        for(int i = 1 ; i < n ; i++){
            gain[i] += gain[i-1];
            if(gain [i] > max) max = gain[i];
        }
        // int i = gain.max();

        return max;
    }
};
