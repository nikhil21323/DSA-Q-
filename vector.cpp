// Q 1 reverse a vector
// #include<iostream>
// #include<vector>
// using namespace std;
// void reversevector(vector<int> &nums){
//     int start = 0;
//     int end = nums.size()-1;
//     while(start < end){
//         swap(nums[start],nums[end]);
//         start++;
//         end--;
//     }
// }
// int main(){
//     vector<int>nums = {10,20,30,40,50};
//     reversevector(nums);
//     cout << "ans is:  " ;
//     for(int i = 0;i<nums.size();i++){
//         cout << nums[i] << " " ;
//     }
//     return 0;
// }
// Q 2 find the maximum number in vector
// #include<iostream>
// #include<vector>
// #include<limits.h>
// using namespace std;
// int maxnumber(vector<int> &nums){
//     int maxnumber = INT_MIN;
//     for(int i = 0;i<nums.size();i++){
//         maxnumber = max(maxnumber,nums[i]);
//     }
//     return maxnumber;
// }
// int main(){
//     vector<int>nums = {10,2,5,4,6};
//     int ans = maxnumber(nums);
//     cout<< "max number is : " << ans << endl;
//     return 0;
// }
// Q 3 Remove duplicates from sorted vector
// #include<iostream>
// #include<vector>
// #include<algorithm>
// using namespace std;
// int removeduplicates(vector<int> &nums){
//     if(nums.empty()) return 0;
//     int index = 1;
//     for(int i = 1;i<nums.size();i++){
//         if(nums[i] != nums[i-1]){
//             nums[index++] = nums[i];
//         }
//     }
//     return index;
// }
// int main(){
//     vector<int>nums = {1,1,2,2,3,4,4,5};
//     int newLength = removeduplicates(nums);
//     cout << "array after removing duplicates: " ;
//     for(int i = 0;i<newLength;i++){
//         cout << nums[i] << " " ;
//     }
//     cout << endl;
//     cout << "new length: "<< newLength << endl;
//     return 0;
// }
// Q 4 Rotate vector by k steps
// #include<iostream>
// #include<vector>
// #include<algorithm>
// using namespace std;
// void rotate(vector<int> &nums,int k){
//     k = k % nums.size();
//     reverse(nums.begin(),nums.end());
//     reverse(nums.begin(),nums.begin() + k);
//     reverse(nums.begin() + k,nums.end());
// }
// int main(){
//     vector<int>nums = {1,2,3,4,5,6,7};
//     int k = 4;
//     rotate(nums,k);
//     cout << "ans is:  " ;
//     for(int i = 0;i<nums.size();i++){
//         cout << nums[i] << " " ;
//     }
//     return 0;
// }
// Q 5 move all zeros to end
// #include<iostream>
// #include<vector>
// using namespace std;
// int main(){
//     vector<int> nums = {0,1,0,3,12};
//     int n = 5;
//     int j = 0;
//     for(int i = 0;i<n;i++){
//         if(nums[i] != 0){
//             nums[j] = nums[i];
//             j++;
//         }
//     }
//     while(j < n){
//         nums[j] = 0;
//         j++;
//     }
//     for(int i = 0;i<n;i++){
//         cout << nums[i] << " ";
//     }
//     return 0;
// }
// Q 6 check if vector is sorted
// #include<iostream>
// #include<vector>
// using namespace std;
//  bool issorted(vector<int> arr,int n){
//     for(int i = 0;i<n;i++){
//         if(arr[i] > arr[i+1]){
//             return false;
//         }
//     }
//     return true;
//  }
//  int main(){
//     vector<int> nums = {10,20,30,40,5};
//     int n = 5;
//     int ans = issorted(nums,n);
//     if(ans == true){
//         cout << "vector is sorted";
//     }else{
//         cout << "vector is not sorted: ";
//     }
//     return 0;
//  }
// Q 7 find the second largest element;
// #include<iostream>
// #include<vector>
// #include<limits.h>
// using namespace std;
// void second(vector<int> nums,int n){
//     int first = INT_MIN;
//     int second = INT_MIN;
//     for(int i = 0;i<n;i++){
//         if(nums[i] > first){
//             second = first;
//             first = nums[i];
//         }
//         else if (nums[i] > second && nums[i] != first){
//             second = nums[i];
//         }
//     }
//     if(second == INT_MIN){
//         cout << "no secoand largest element: ";
//     }else{
//         cout << "second largest element: " << second << endl;
//     }
// }
// int main(){
// vector<int> nums = {10,20,30,40,40,};
// int n = 5;
// second(nums,n);
// return 0;
// }
// Q 8 misssing element
// #include<iostream>
// #include<vector>
// #include<algorithm>
// using namespace std;
// int missingelement(vector<int> & array){
//     sort(array.begin(),array.end());
//     int n = array.size();
//     int ansindex = n;
//     int s = 0;
//     int e = n-1;
//     while(s <= e){
//         int mid = s+(e-s)/2;
//         int number = array[mid];
//         int index = mid;
//         int diff = number - index;
//         if(diff == 0){
//             s = mid+1;
//         }else{
//             ansindex = index;
//             e = mid-1;
//         }
//     }
//     return ansindex;
// }
// int main(){
//     vector<int> arr = {0,1};
//     cout << "missing elelel: " <<missingelement(arr);
//     return 0;
// }
//  Q 9 TWO SUM PROBLEMENT
// #include<iostream>
// #include<vector>
// using namespace std;
// vector<int>twosumpr(vector<int> &nums,int traget){
//     int n = nums.size();
//     for(int i = 0;i<n;i++){
//         for(int j = i+1;j<n;j++){
//             if(nums[i]+nums[j] == traget){
//                 return{i,j};
//             }
//         }
//     }
//     return {};
// }
// int main(){
//     vector<int>nums = {2,4,3,6,8};
//     int traget = 9;
//     vector<int>ans = twosumpr(nums,traget);
//      if(ans.size() == 2){
//         cout << "Target indices: " << ans[0] << " " << ans[1] << endl;
//     } else {
//         cout << "No solution found" << endl;
//     }
//     return 0;
// }
//  Q 10 merge two sorted array
// #include<iostream>
// #include<vector>
// using namespace std;

// int main(){
//     vector<int> arr1 = {1,3,5,7};
//     vector<int> arr2 = {2,4,6,8};

//     int n = 4, m = 4;
//     int i = 0, j = 0;

//     cout << "merged vector: ";

//     while(i < n && j < m){
//         if(arr1[i] <= arr2[j]){
//             cout << arr1[i++] << " ";
//         } else {
//             cout << arr2[j++] << " ";
//         }
//     }

//     // remaining elements of arr1
//     while(i < n){
//         cout << arr1[i++] << " ";
//     }

//     // remaining elements of arr2
//     while(j < m){
//         cout << arr2[j++] << " ";
//     }

//     return 0;
// }
// Q 11 best time to buy and sell
// #include<iostream>
// #include<vector>
// #include<climits>
// using namespace std;
// void maxfrofitfindder(vector<int>& prices ,int i,int &minprice,int & maxprofit){
//     if(i == prices.size())return;
//     if(prices[i] < minprice)
//     minprice = prices[i];
//     int todayProfit = prices[i]-minprice;
//     if(todayProfit > maxprofit)
//     maxprofit = todayProfit;
//     maxfrofitfindder(prices,i+1,minprice,maxprofit);
// }
// int maxprofit(vector<int>&prices){
//     int minprice = INT_MAX;
//     int maxProfit = INT_MIN;
//     maxfrofitfindder(prices,0,minprice,maxProfit);
//     return maxProfit;
// }
// int main(){
//     vector<int>prices1 = {7,1,5,3,6,9};
//     cout<< "maxprofit is: " << maxprofit(prices1);
//     return 0;
// }
// Q 12 find the majorityelement
// #include<iostream>
// #include<vector>
// using namespace std;
// int majoriityElement(vector<int>& numbs){
//     int count = 0;
//     int candidate = -1;
//     for(int nums:numbs){
//         if(count == 0){
//        candidate = nums;
//     }
//     count +=(nums == candidate)? 1 : -1;
//     return candidate;
// }
// }
// int main(){
//     vector<int>nums1= {3,2,3};
//     cout<< "outout is: " << majoriityElement(nums1) << endl;
//     return 0;
// }
//  Q 13 Trapping RAIN WATER
// #include<iostream>
// #include<vector>
// using namespace std;
// int trap(vector<int>&height){
//     int left = 0, right = height.size()-1;
//     int leftMax = 0, rightmax = 0;
//     int water = 0;
//     while(left < right){
//      if(height[left] <= height[right]){
//         if(height[left] >= leftMax)
//         leftMax = height[left];
//       else
//       water += leftMax - height[left];
//       left++;
//      }else{
//         if(height[right] >= rightmax)
//         rightmax = height[right];
//         else
//         water += rightmax -height[right];
//         right--;
//      }
//     }
//     return water;
// }
// int main(){
//     vector<int>h1 = {0,1,0,2,1,0,1,3,2,1,2,1,2};
//     cout << "ans is : " << trap(h1);
//     return 0;
// }

// Q 14 Product of array except self(no division)
// #include<iostream>
// #include<vector>
// using namespace std;
// vector<int> productExceptSelf(vector<int>& nums) {
//     int n = nums.size();
//     vector<int> left(n, 1);
//     vector<int> right(n, 1);
//     vector<int> result(n);

//     // Calculate left products
//     for(int i = 1; i < n; i++) {
//         left[i] = left[i-1] * nums[i-1];
//     }

//     // Calculate right products
//     for(int i = n-2; i >= 0; i--) {
//         right[i] = right[i+1] * nums[i+1];
//     }

//     // Calculate result
//     for(int i = 0; i < n; i++) {
//         result[i] = left[i] * right[i];
//     }

//     return result;
// }
// int main(){
//     vector<int> nums = {1,2,3,4};
//     vector<int> ans = productExceptSelf(nums);
//     cout << "product of array except self: " ;
//     for(int i = 0;i<ans.size();i++){
//         cout << ans[i] << " " ;
//     }
//     return 0;
// }
// Q 15 container with most water
// #include<iostream>
// #include<vector>
// using namespace std;
// int maxArea(vector<int>& height) {
//     int left = 0, right = height.size() - 1;
//     int maxArea = 0;

//     while (left < right) {
//         int width = right - left;
//         int currentArea = width * min(height[left], height[right]);
//         maxArea = max(maxArea, currentArea);

//         if (height[left] < height[right]) {
//             left++;
//         } else {
//             right--;
//         }
//     }

//     return maxArea;
// }
// int main(){
//     vector<int> height = {1,8,6,2,5,4,8,3,7};
//     cout << "max area is: " << maxArea(height) << endl;
//     return 0;
// }
// Q 16 3 sum problem
// #include<iostream>
// #include<vector>
// #include<algorithm>
// using namespace std;
// vector<vector<int>> threeSum(vector<int>& nums) {
//     vector<vector<int>> result;
//     sort(nums.begin(), nums.end());

//     for (int i = 0; i < nums.size() - 2; i++) {
//         if (i > 0 && nums[i] == nums[i - 1]) continue; // Skip duplicates

//         int left = i + 1, right = nums.size() - 1;
//         while (left < right) {
//             int sum = nums[i] + nums[left] + nums[right];
//             if (sum == 0) {
//                 result.push_back({nums[i], nums[left], nums[right]});
//                 while (left < right && nums[left] == nums[left + 1]) left++; // Skip duplicates
//                 while (left < right && nums[right] == nums[right - 1]) right--; // Skip duplicates
//                 left++;
//                 right--;
//             } else if (sum < 0) {
//                 left++;
//             } else {
//                 right--;
//             }
//         }
//     }

//     return result;
// }
// int main(){
//     vector<int> nums = {-1,0,1,2,-1,-4};
//     vector<vector<int>> ans = threeSum(nums);
//     cout << "triplets that sum to zero: " << endl;
//     for(const auto& triplet : ans){
//         cout << "(" << triplet[0] << ", " << triplet[1] << ", " << triplet[2] << ")" << endl;
//     }
//     return 0;
// }
// Q 17 set matrix zeroes
// #include<iostream>
// #include<vector>
// using namespace std;
// void setZeroes(vector<vector<int>>& matrix) {
    // int m = matrix.size();
    // int n = matrix[0].size();
    // vector<bool> row(m, false);
    // vector<bool> col(n, false);

    // // Mark rows and columns that need to be set to zero
    // for (int i = 0; i < m; i++) {
    //     for (int j = 0; j < n; j++) {
    //         if (matrix[i][j] == 0) {
    //             row[i] = true;
    //             col[j] = true;
    //         }
    //     }
    // }

    // // Set marked rows to zero
    // for (int i = 0; i < m; i++) {
    //     if (row[i]) {
    //         for (int j = 0; j < n; j++) {
    //             matrix[i][j] = 0;
    //         }
    //     }
    // }

    // // Set marked columns to zero
    // for (int j = 0; j < n; j++) {
    //     if (col[j]) {
    //         for (int i = 0; i < m; i++) {
    //             matrix[i][j] = 0;
    //         }
    //     }
    // }
// }
// int main(){
//     vector<vector<int>> matrix = {
//         {1, 1, 1},
//         {1, 0, 1},
//         {1, 1, 1}
//     };
//     setZeroes(matrix);
//     cout << "matrix after setting zeroes: " << endl;
//     for (const auto& row : matrix) {
//         for (int val : row) {
//             cout << val << " ";
//         }
//         cout << endl;
//     }
//     return 0;
// }
// Q 18 spiral matrix
// #include<iostream>
// #include<vector>
// using namespace std;
// vector<int> spiralOrder(vector<vector<int>>& matrix) {
//     vector<int> result;
//     if (matrix.empty()) return result;

//     int top = 0, bottom = matrix.size() - 1;
//     int left = 0, right = matrix[0].size() - 1;

//     while (top <= bottom && left <= right) {
//         // Traverse from left to right
//         for (int j = left; j <= right; j++) {
//             result.push_back(matrix[top][j]);
//         }
//         top++;

//         // Traverse from top to bottom
//         for (int i = top; i <= bottom; i++) {
//             result.push_back(matrix[i][right]);
//         }
//         right--;

//         if (top <= bottom) {
//             // Traverse from right to left
//             for (int j = right; j >= left; j--) {
//                 result.push_back(matrix[bottom][j]);
//             }
//             bottom--;
//         }

//         if (left <= right) {
//             // Traverse from bottom to top
//             for (int i = bottom; i >= top; i--) {
//                 result.push_back(matrix[i][left]);
//             }
//             left++;
//         }
//     }

//     return result;
// }
// int main(){
//     vector<vector<int>> matrix = {
//         {1, 2, 3},
//         {4, 5, 6},
//         {7, 8, 9}
//     };
//     vector<int> ans = spiralOrder(matrix);
//     cout << "spiral order: " ;
//     for(int i = 0;i<ans.size();i++){
//         cout << ans[i] << " " ;
//     }
//     return 0;
// }
// Q 19 rotate image
// #include<iostream>
// #include<vector>
// #include<algorithm>
// using namespace std;
// void rotate(vector<vector<int>>& matrix) {
//     int n = matrix.size();
//     // Transpose the matrix
//     for (int i = 0; i < n; i++) {
//         for (int j = i; j < n; j++) {
//             swap(matrix[i][j], matrix[j][i]);
//         }
//     }
//     // Reverse each row to get the rotated matrix
//     for (int i = 0; i < n; i++) {
//         reverse(matrix[i].begin(), matrix[i].end());
//     }
// }
// int main(){
//     vector<vector<int>> matrix = {
//         {1, 2, 3},
//         {4, 5, 6},
//         {7, 8, 9}
//     };
//     rotate(matrix);
//     cout << "rotated matrix: " << endl;
//     for (const auto& row : matrix) {
//         for (int val : row) {
//             cout << val << " ";
//         }
//         cout << endl;
//     }
//     return 0;
// }

// Q 20 find minimum in rotated sorted array
// #include<iostream>
// #include<vector>
// using namespace std;
// int findMin(vector<int>& nums) {
//     int left = 0, right = nums.size() - 1;
//     while (left < right) {
//         int mid = left + (right - left) / 2;
//         if (nums[mid] > nums[right]) {
//             left = mid + 1; // Minimum is in the right half
//         } else {
//             right = mid; // Minimum is in the left half
//         }
//     }
//     return nums[left]; // or nums[right], both are the same at this point
// }
// int main(){
//     vector<int> nums = {4,5,6,7,0,1,2};
//     cout << "minimum element in rotated sorted array: " << findMin(nums) << endl;
//     return 0;
// }
// Q 21 search in rotated sorted array
// #include<iostream>
// #include<vector>
// using namespace std;
// int search(vector<int>& nums, int target) {
//     int left = 0, right = nums.size() - 1;
//     while (left <= right) {
//         int mid = left + (right - left) / 2;
//         if (nums[mid] == target) {
//             return mid; // Target found
//         }
//         // Check if the left half is sorted
//         if (nums[left] <= nums[mid]) {
//             if (target >= nums[left] && target < nums[mid]) {
//                 right = mid - 1; // Target is in the left half
//             } else {
//                 left = mid + 1; // Target is in the right half
//             }
//         } else { // Right half is sorted
//             if (target > nums[mid] && target <= nums[right]) {
//                 left = mid + 1; // Target is in the right half
//             } else {
//                 right = mid - 1; // Target is in the left half
//             }
//         }
//     }
//     return -1; // Target not found
// }
// int main(){
//     vector<int> nums = {4,5,6,7,0,1,2};
//     int target = 0;
//     int ans = search(nums,target);
//     if(ans != -1){
//         cout << "target found at index: " << ans << endl;
//     } else {
//         cout << "target not found in the array." << endl;
//     }
//     return 0;
// }
// Q 22 median of two sorted arrays
// #include<iostream>
// #include<vector>
// #include<algorithm>
// using namespace std;
// double findMedianSortedArrays(vector<int>& nums1, vector<int>& nums2) {
//     vector<int> merged(nums1.size() + nums2.size());
//     merge(nums1.begin(), nums1.end(), nums2.begin(), nums2.end(), merged.begin());
//     int n = merged.size();
//     if (n % 2 == 0) {
//         return (merged[n / 2 - 1] + merged[n / 2]) / 2.0;
//     } else {
//         return merged[n / 2];
//     }
// }
// int main(){
//     vector<int> nums1 = {1, 3};
//     vector<int> nums2 = {2};
//     double ans = findMedianSortedArrays(nums1, nums2);
//     cout << "median of two sorted arrays: " << ans << endl;
//     return 0;
// }
// 23 subarray sum equals k
// #include<iostream>
// #include<vector>
// #include<unordered_map>
// using namespace std;
// int subarraySum(vector<int>& nums, int k) {
//     unordered_map<int, int> prefixSumCount;
//     prefixSumCount[0] = 1; // Base case: there's one way to have a sum of 0 (using no elements)
//     int currentSum = 0;
//     int count = 0;

//     for (int num : nums) {
//         currentSum += num;

//         // Check if there is a prefix sum that we can subtract to get k
//         if (prefixSumCount.find(currentSum - k) != prefixSumCount.end()) {
//             count += prefixSumCount[currentSum - k];
//         }

//         // Update the count of the current prefix sum
//         prefixSumCount[currentSum]++;
//     }

//     return count;
// }
// int main(){
//     vector<int> nums = {1,1,1};
//     int k = 2;
//     int ans = subarraySum(nums,k);
//     cout << "number of subarrays that sum to k: " << ans << endl;
//     return 0;
// }
// Q 24 sliding window maximum
// #include<iostream>
// #include<vector>
// #include<deque>
// using namespace std;
// vector<int> maxSlidingWindow(vector<int>& nums, int k) {
//     deque<int> dq; // Deque to store indices of array elements
//     vector<int> result;

//     // Process the first window
//     for (int i = 0; i < k; i++) {
//         while (!dq.empty() && nums[i] >= nums[dq.back()]) {
//             dq.pop_back();
//         }
//         dq.push_back(i);
//     }

//     // Process the remaining windows
//     for (int i = k; i < nums.size(); i++) {
//         result.push_back(nums[dq.front()]); // Add the maximum of the previous window

//         // Remove indices that are out of the current window
//         while (!dq.empty() && dq.front() <= i - k) {
//             dq.pop_front();
//         }

//         // Add current index to deque
//         while (!dq.empty() && nums[i] >= nums[dq.back()]) {
//             dq.pop_back();
//         }
//         dq.push_back(i);
//     }

//     // Add the maximum of the last window
//     result.push_back(nums[dq.front()]);
//     return result;
// }
// int main(){
//     vector<int> nums = {1,3,-1,-3,5,3,6,7};
//     int k = 3;
//     vector<int> ans = maxSlidingWindow(nums,k);
//     cout << "maximum in each sliding window: " ;
//     for(int i = 0;i<ans.size();i++){
//         cout << ans[i] << " " ;
//     }
//     return 0;
// }
