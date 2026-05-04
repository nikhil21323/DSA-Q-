// 1find the largest and Samllest elemenr
// #include<iostream>
// #include<limits.h>
// using namespace std;
// int maxnumber(int arr[],int n){
//     int maxnumber = INT_MIN;
//     for(int i = 0;i<n;i++){
//         maxnumber = max(maxnumber,arr[i]);
//     }
//     return maxnumber;
// }
// int main(){
//     int arr[] = {10,2,5,4,6};
//     int n = 5;
//     int ans = maxnumber(arr,n);
//     cout<< "max number is : " << ans << endl;
//     return 0;
// }
// Q2  min number is 
// #include<iostream>
// #include<limits.h>
// using namespace std;
// int maxnumber(int arr[],int n){
//     int maxnumber = INT_MAX;
//     for(int i = 0;i<n;i++){
//         maxnumber = min(maxnumber,arr[i]);
//     }
//     return maxnumber;
// }
// int main(){
//     int arr[] = {10,2,5,4,6};
//     int n = 5;
//     int ans = maxnumber(arr,n);
//     cout<< "min number is : " << ans << endl;
//     return 0;
// }
// Q 3 reverse array
// #include<iostream>
// #include<algorithm>
// using namespace std;
// void reversenumber(int nums[],int n){
//     int start = 0;
//     int end = n-1;
//     while(start < end){
//       swap(nums[start],nums[end]);
//       start++;
//       end--;
//     }
// }
// int main(){
//     int nums [] = {10,20,30,40,50};
//     int n = 5;
//     reversenumber(nums,n);
//     cout << "ans is:  " ;
//     for(int i = 0;i<n;i++){
//         cout << nums[i] << " " ;
//     }
//     return 0;
// }

//  4 Q cheak if sorted or not
// #include<iostream>
// using namespace std;
// bool issorted(int arr[],int n){
//     for(int i = 0;i<n-1;i++){
//         if(arr[i] > arr[i + 1]){
//             return false;
//         }
//     }
//     return true;
// }
// int main(){
// int arr[] = {10,20,30,40,5};
// int n = 5;
// bool ans = issorted(arr,n);
// if(ans == true){
//     cout << "array is shorted: " ;
// }else{
//     cout << "array is not sorted: ";
// }
// return 0;
// }
//5 Q find second largest element
// #include<iostream>
// #include<limits.h>
// using namespace std;
// void secondelement(int arr[],int n){
//     int first = INT_MIN;
//     int second = INT_MIN;
//     for(int i = 0;i<n;i++){
//         if(arr[i] > first){
//             second = first;
//             first = arr[i];
//         }
//         else if(arr[i] > second && arr[i] != first){
//             second = arr[i];
//         }
//     }
//     if(second == INT_MIN){
//         cout << "no second largest element: " << endl;
//     }else{
//         cout << " second largest element is: " << second << endl;
//     }
// }
// int main(){
//     int arr[] = {10,20,30,50,50};
//     int n = 6;
//     secondelement(arr,n);
//     return 0;
// }
// Q 6 count Frequency of each element
// #include<iostream>
// #include<algorithm>
// using namespace std;
// int main(){
//     int arr[] = {1,2,2,3,1,4,2,3};
//     int n = 8;
//     sort(arr,arr+n);
//     for(int i = 0;i<n;i++){
//         int count = 1;
//         while(i < n-1 && arr[i] == arr[i+1]){
//             count ++;
//             i++;
//         }
//         cout << arr[i] << "->" << count << endl;
//     }
//     return 0;
// }
// Q 7 missing element in array
// #include<iostream>
// #include<vector>
// #include<algorithm>
// using namespace std;
// int missingnumber(vector<int> & arr){
//     sort(arr.begin(),arr.end());
//         int n = arr.size();
//         int ansindex = n;
//         int s = 0;
//         int e = n-1;
//         while(s <= e){
//          int mid = s+(e-s)/2;
//          int number = arr[mid];
//          int index = mid;
//          int diff = number - index;
//          if(diff == 0){
//             s = mid+1;
//          }else{
//             ansindex = index;
//             e = mid-1;
//          }
//         }
//         return ansindex;
//     }
//     int main(){
//         vector<int>arr = {0,1,2,3,5,7};
//         cout << "Missing number is: " << " -> " << missingnumber(arr);
//         return 0;
//     }

// Q 8 Q Move all zeros to end
// #include<iostream>
// using namespace std;
// int main(){
//     int arr[] = {0,1,0,3,12};
//     int n = 5;
//     int j = 0;
//     for(int i = 0;i<n;i++){
//         if(arr[i] != 0){
//             arr[j] = arr[i];
//             j++;
//         }
//     }
//     while(j <n){
//         arr[j] = 0;
//         j++;
//     }
//     for(int i = 0;i<n;i++){
//         cout << arr[i] << " ";
//     }
//     return 0;
// }
// Q 9Rotate an array by k steps
// #include<iostream>
// #include<algorithm>
// using namespace std;
// void rotate(int arr[],int n,int k){
//     k = k%n;
//     reverse(arr,arr+n);
//     reverse(arr,arr+k);
//     reverse(arr+k,arr+n);
// }
// int main(){
//     int arr[] = {1,2,3,4,5,6,7};
//     int n = 7;
//     int k = 4;
//     rotate(arr,n,k);
//     for(int i = 0;i<n;i++){
//         cout<< arr[i] << " ";
//     }
//     return 0;
// }

//  Q 10 find the intersection of two arrays 
// #include<iostream>
// using namespace std;
// int main(){
//     int arr[] = {1,2,2,3,4};
//     int arr2[] = {2,3,3,5};
//     int n1 = 5 ,  n2 = 4;
//     int i = 0 , j = 0;
//     cout << "intersection: ";
//     while(i < n1 && j < n2){
//         if(arr[i] == arr2[j]){
//             cout << arr[i] << " ";
//             i++;
//             j++;
//         }
//         else if(arr[i] < arr2[j])
//         i++;
//         else
//         j++;
//     }
//     return 0;
// }
// Q 11 find the subarray with maximun sum 
// #include<iostream>
// #include<limits.h>
// using namespace std;
// int main(){
//     int arr [] = {1,-2,3,4,5};
//     int n = 5;
//     int maxsum = INT_MIN;
//     int currentsum = 0;
//     for(int i = 0;i<n;i++){
//         currentsum += arr[i];
//         maxsum = max(maxsum ,currentsum);
//         if(currentsum < 0)
//         currentsum = 0;
//     }
//     cout << "MAXmin subarray sum = " << maxsum;
//     return 0;
// }
//  Q 12 two sum problem 
// #include<iostream>
// #include<vector>
// using namespace std;
// vector<int>twosum(vector<int> & nums,int traget){
//     int n = nums.size();
//     for(int i = 0;i<n;i++){
//         for(int j = 0;j<n;j++){
//             if(nums[i] + nums[j] == traget){
//                 return {i,j};
//             } 
//         }
//     }
//     return{};
// }
// int main(){
//     vector<int> nums = {2,7,11,15};
//     int traget = 9;
//     vector<int> ans  = twosum(nums, traget);
    // if(ans.size() == 2){
    //     cout << "Target indices: " << ans[0] << " " << ans[1] << endl;
    // } else {
    //     cout << "No solution found" << endl;
    // }
    // return 0;
// }
//  13 merge two Sorted arrays
// #include<iostream>
// using namespace std;
// int main(){
//     int arr1[] = {1,3,5,7};
//     int arr2[] = {2,4,6,8};
//     int n = 4,m = 4;
//     int i = 0,j = 0;
//     cout << "Merged array: ";
//     while(i < n && j < m){
//         if(arr1[i] <= arr2[j]){
//             cout << arr1[i++] << " ";
//         }else{
//             cout << arr2[j++] << " ";
//         }
//     } 
//     while(i < n)
//     cout << arr1[i++] << " ";
//     while(j < m)
//     cout << arr2[j++] << " ";
//     return 0;
// }
// Q 14 Best time to buy and sell stock
// #include<iostream>
// #include<vector>
// #include<climits>
// using namespace std;
// void maxProfixfinder(vector<int> & price,int i,int & minprice,int & maxprofit){
//     if(i == price.size())return;
//     if(price[i] < minprice)
//     minprice = price[i];
//     int todayprofit = price[i] - minprice;
//     if(todayprofit > maxprofit)
//     maxprofit = todayprofit;
//     maxProfixfinder(price,i+1,minprice,maxprofit);
// }
// int maxProfit(vector<int> & prices){
//     int minprice = INT_MAX;
//     int maxprofit = 0;
//     maxProfixfinder(prices,0,minprice,maxprofit);
//     return maxprofit;
// }
// int main(){
//     vector<int> prices1 = {7,1,5,3,6,4};
//     cout << "maxprofit: " << maxProfit(prices1);
//     return 0;
// }
// Q 15 find the majority element
// #include<iostream>
// #include<vector>
// using namespace std;
// int majority(vector<int> & numms){
//     int Count = 0;
//     int candidate = -1;
//     for(int num : numms){
//         if(Count == 0){
//             candidate = num;
//         }
//         Count = (num == candidate) ? 1 : -1;
//         return candidate;
//     }
// }
// int main(){
//     vector<int> nums = {3,2,3};
//     cout << "TEST CASE " << majority(nums) << endl;
// }
// Q 16 Trapping Rain water
// #include<iostream>
// #include<vector>
// using namespace std;
// int trap(vector<int>& height){
//     int left = 0,right = height.size()-1;
//     int leftMax = 0 ,rightmax = 0;
//     int Water = 0;
//     while(left < right){
//         if(height[left] <= height[right]){
//             if(height[left] >= height[left]);
//             else
//             Water += leftMax - height[left];
//             left++;
//         }else{
//             if(height[right] >= rightmax)
//             rightmax = height[right];
//             else
//             Water += rightmax - height[right];
//             right--;
//         }
//     }
//     return Water;
// }
// int main(){
//     vector<int>h1 = {0,1,0,2,1,0,1,3,2,1,2,1};
//     cout << "test case: " << " " << trap(h1) << endl;
//     return 0;
// }
// 17 Q maximun produt subarray
// #include<iostream>
// #include<vector>
// using namespace std;
// int maxprodut(vector<int>& nums){
//     int maxpro = nums[0];
//     int minpro = nums[0];
//     int ans = nums[0];
//     for(int i = 1;i<nums.size();i++){
//         if(nums[1] < 0)
//         swap(maxpro,minpro);
//         maxpro = max(nums[i],maxpro*nums[i]);
//         minpro = min(nums[i],minpro*nums[i]);
//         ans = max(ans,maxpro);
//     }
//     return ans;
// }
// int main(){
//     vector<int>nums = {2,3,-2,4};
//     cout << "maximun number is : " << maxprodut(nums);
//     return 0;
// }
// 18 Q Longest subarray with given sum 
// #include<iostream>
// #include<vector>
// #include<unordered_map>
// #include<algorithm>
// using namespace std;
// int longestsub(vector<int> arr,int k){
//   unordered_map<int,int>mp;
//   int sum = 0,maxlen = 0;
//   for(int i = 0;i<arr.size();i++){
//     sum += arr[i];
//     if(sum == k);
//     maxlen = i+1;
//     if(mp.find(sum-k) != mp.end())
//     maxlen = max(maxlen,i-mp[sum-k]);
//     if(mp.find(sum) == mp.end())
//     mp[sum] = i;
//   }
//   return maxlen;
// }
// int main(){
//     vector<int>arr = {10,5,2,7,1,9};
//     int k = 15;
//     cout << "longest sub array lenght: " <<  longestsub(arr,k) << endl;
//     return 0;
// }
// Q 19 find all pair with a ginen sum
#include<iostream>
#include<vector>
#include<unordered_map>
using namespace std;
void findPair(vector<int>&arr,int k){
    unordered_map<int,int>mp;
    for(int x : arr){
        int taget = k-x;
        if(mp[taget] > 0){
            cout << "(" << taget << " , " << x << ")" << endl;
            mp[taget]-- ;
        }else{
            mp[x]++;
        }
    }
}
int main(){
    vector<int> arr = {1,5,7,-1,5};
    int k = 6;
    cout << "Pair is " << k << " . " << endl;
    findPair(arr,k);
    return 0;
}