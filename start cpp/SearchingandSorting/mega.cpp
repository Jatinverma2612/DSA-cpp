#include <iostream>
#include <algorithm>
#include <vector>
using namespace std;


//search space pattern with precision using binary search

//method 1;
//non-precision code
int mySqrt(int n){
    int s = 0;
    int e = n;
    int ans = 0;

    while(s<=e){
        int mid = (s + e)/2;
        if(mid * mid <= n){
            ans = mid;
            s = mid + 1;
        }
        else{
            e = mid - 1;
        }
    }
    return ans;
}

//precision code

double myPrecisionSqrt(int n)
{
    double sqrt = mySqrt(n); // -> O(logn)

    /* O(precision) */
    int precision = 9;
    double step = 0.1;
    while (precision--)
    {
        double j = sqrt; // j->7.0;
        while (j * j <= n)
        {
            // store and compute
            sqrt = j;
            j += step; // j-> 7.1
        }
        // after this while loop i got 1 precision ans.
        step /= 10;
    }
    return sqrt;
}
double BSPrecision(int n)
{
    double start = 0;
    double end = n;
    double ans = 0;
    while ((end - start) > 0.000000001)
    {
        double mid = (start + end) / 2;
        double sqr = mid * mid;
        if (sqr <= n)
        {
            ans = mid;
            start = mid + 0.000000000000000000000000001;
        }
        else
            end = mid - 0.000000000000000000000000001;
    }
    return ans;
}

int findPeakElement(vector<int> &nums)
    {
        int n = nums.size();
        if (n == 1)
            return 0;
        if (nums[0] > nums[1])
            return 0;
        if (nums[n - 1] > nums[n - 2])
            return n - 1;

        int start = 1, end = n - 2;
        while (start <= end)
        {
            int mid = (start + end) >> 1;
            if (nums[mid] > nums[mid - 1] && nums[mid] > nums[mid + 1])
                return mid;
            else if (nums[mid] > nums[mid - 1])
                start = mid + 1;
            else
                end = mid - 1;
        }
        return -1;
    }
   
int main(){

    int n = 63;
    double ans = myPrecisionSqrt(n); // TC: O(logn) + O(Precision).
    printf("M1: Precision Sqrt: %.9f\n", ans);
    // cout << ans << endl;
    // cout hota hai, it only print 5 precision.

    // zada kes kre?

    ans = BSPrecision(n);
    printf("M2: Precision Sqrt: %.9f\n", ans);
    return 0;

    vector<int> nums = {1,2,1,3,5,6,4};
    findPeakElement(nums);


    return 0;
}