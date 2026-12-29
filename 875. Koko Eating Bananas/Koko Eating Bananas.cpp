
class Solution {
public:
    int maxEle(vector<int>& arr, int n) {
        int maxi = INT_MIN;

        for(int i = 0; i < n; i++) {
            maxi = max(maxi, arr[i]);
        }

        return maxi;
    }

    int check(vector<int>& arr, int n, int speed) {
        int sum = 0;

        for(int i = 0; i < n; i++) {
            sum += (arr[i] + speed - 1) / speed;
        }

        return sum;
    }

    int minEatingSpeed(vector<int>& arr, int h) {
        int low = 1, ans = -1;
        int n = arr.size();
        int high = maxEle(arr, n);

        while(low <= high) {
            int mid = low + (high - low) / 2;

            int total_hours = check(arr, n, mid);

            if(total_hours <= h) {
                ans = mid;
                high = mid - 1;
            }
            else {
                low = mid + 1;
            }
        }

        return ans;
    }
};
