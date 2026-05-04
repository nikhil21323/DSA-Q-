//  1 Qfactorial of a number using recursion
// #include<iostream>
// using namespace std;
// int factorial(int n){
//     if(n==0 || n==1){
//         return 1;
//     }
//     return n*factorial(n-1);
// }
// int main(){
//     int n;
//     cout<<"Enter a number: ";
//     cin>>n;
//     cout<<"Factorial of "<<n<<" is "<<factorial(n)<<endl;
//     return 0;
// }
//  Q2 Fibonacci series using recursion
// #include<iostream>
// using namespace std;
// int fibonacci(int n){
//     if(n==0){
//         return 0;
//     }
//     if(n==1){
//         return 1;
//     }
//     return fibonacci(n-1)+fibonacci(n-2);
// }
// int main(){
//     int n;
//     cout<<"Enter a number: ";
//     cin>>n;
//     cout<<"Fibonacci of "<<n<<" is "<<fibonacci(n)<<endl;
//     return 0;
// }
//  Q3 sum of first n numbers using recursion
// #include<iostream>
// using namespace std;
// int sum(int n){
//     if(n==0){
//         return 0;
//     }
//     return n+sum(n-1);
// }int main(){
//     int n;
//     cout<<"Enter a number: ";
//     cin>>n;
//     cout<<"Sum of first "<<n<<" numbers is "<<sum(n)<<endl;
//     return 0;
// }
//  Q4 power of a number (x^n) using recursion
// #include<iostream>
// using namespace std;
// int power(int x, int n){
//     if(n==0){
//         return 1;
//     }
//     return x*power(x, n-1);
// }
// int main(){
//     int x, n;
//     cout<<"Enter a number: ";
//     cin>>x;
//     cout<<"Enter the power: ";
//     cin>>n;
//     cout<<x<<" raised to the power "<<n<<" is "<<power(x, n)<<endl;
//     return 0;
// }
//  Q5Reverse a string using recursion
// #include<iostream>
// #include<string>
// using namespace std;
// string reverse(string str){
//     if(str.length()==0){
//         return "";
//     }
//     return str[str.length()-1]+reverse(str.substr(0, str.length()-1));
// }
// int main(){
//     string str;
//     cout<<"Enter a string: ";
//     cin>>str;
//     cout<<"Reversed string is "<<reverse(str)<<endl;
//     return 0;
// } 
//  Q6 check if array is sorted using recursion
// #include<iostream>
// using namespace std;
// bool isSorted(int arr[], int n){
//     if(n==0 || n==1){
//         return true;
//     }
//     if(arr[0]>arr[1]){
//         return false;
//     }
//     return isSorted(arr+1, n-1);
// }
// int main(){
//     int n;
//     cout<<"Enter the size of the array: ";
//     cin>>n;
//     int arr[n];
//     cout<<"Enter the elements of the array: ";
//     for(int i=0; i<n; i++){
//         cin>>arr[i];
//     }
//     if(isSorted(arr, n)){
//         cout<<"The array is sorted."<<endl;
//     }
//     else{
//         cout<<"The array is not sorted."<<endl;
//     }
//     return 0;
// } 
//  Q7 find maximum element in an array using recursion
// #include<iostream>
// using namespace std;
// int findMax(int arr[], int n){
//     if(n==1){
//         return arr[0];
//     }
//     int max = findMax(arr, n-1);
//     if(arr[n-1]>max){
//         return arr[n-1];
//     }
//     return max;
// }
// int main(){
//     int n;
//     cout<<"Enter the size of the array: ";
//     cin>>n;
//     int arr[n];
//     cout<<"Enter the elements of the array: ";
//     for(int i=0; i<n; i++){
//         cin>>arr[i];
//     }
//     cout<<"The maximum element in the array is "<<findMax(arr, n)<<endl;
//     return 0;
// }
// Q 8 Linear search using recursion
// #include<iostream>
// using namespace std;
// bool linearSearch(int arr[], int n, int key){
//     if(n==0){
//         return false;
//     }
//     if(arr[0]==key){
//         return true;
//     }
//     return linearSearch(arr+1, n-1, key);
// }
// int main(){
//     int n, key;
//     cout<<"Enter the size of the array: ";
//     cin>>n;
//     int arr[n];
//     cout<<"Enter the elements of the array: ";
//     for(int i=0; i<n; i++){
//         cin>>arr[i];
//     }
//     cout<<"Enter the key to search: ";
//     cin>>key;
//     if(linearSearch(arr, n, key)){
//         cout<<"Key found in the array."<<endl;
//     }
//     else{
//         cout<<"Key not found in the array."<<endl;
//     }
//     return 0;
// } 
// Q 9 Reverse an array using recursion
// #include<iostream>
// using namespace std;
// void reverse(int arr[], int start, int end){
//     if(start>=end){
//         return;
//     }
//     swap(arr[start], arr[end]);
//     reverse(arr, start+1, end-1);
// }
// int main(){
//     int n = 5;
//     int arr[n] = {1, 2, 3, 4, 5};
//     cout<<"Original array: ";
//     for(int i=0; i<n; i++){
//         cout<<arr[i]<<" ";
//     }
//     cout<<endl;
//     reverse(arr, 0, n-1);
//     cout<<"Reversed array: ";
//     for(int i=0; i<n; i++){
//         cout<<arr[i]<<" ";
//     }
//     cout<<endl;
//     return 0; 
// }
// Q 10 Check if a string is a palindrome using recursion
// #include<iostream>
// #include<string>
// using namespace std;
// bool isPalindrome(string str, int start, int end){
//     if(start>=end){
//         return true;
//     }
//     if(str[start]!=str[end]){
//         return false;
//     }
//     return isPalindrome(str, start+1, end-1);
// }
// int main(){
//     string str = "madam"; 
//     if(isPalindrome(str, 0, str.length()-1)){
//         cout<<"The string is a palindrome."<<endl;
//     }
//     else{
//         cout<<"The string is not a palindrome."<<endl;
//     }
//     return 0;
// }
// Q 11 generate all subsets(powerset) of a set using recursion
#include<iostream>
#include<vector>
using namespace std;
// void generateSubsets(vector<int>& set, vector<int>& subset, int index){
//     if(index==set.size()){
//         cout<<"{ ";
//         for(int i=0; i<subset.size(); i++){
//             cout<<subset[i]<<" ";
//         }
//         cout<<"}"<<endl;
//         return;
//     }
//     // include the current element
//     subset.push_back(set[index]);
//     generateSubsets(set, subset, index+1);
//     // exclude the current element
//     subset.pop_back();
//     generateSubsets(set, subset, index+1);
// }
// int main(){
//     vector<int> set = {1, 2, 3};
//     vector<int> subset;
//     cout<<"Subsets of the set are: "<<endl;
//     generateSubsets(set, subset, 0);
//     return 0;
// }
// Q 12 generate all permutations of a string using recursion
// #include<iostream>
// #include<string>
// using namespace std;
// void generatePermutations(string str, int index){
//     if(index==str.length()){
//         cout<<str<<endl;
//         return;
//     }
//     for(int i=index; i<str.length(); i++){
//         swap(str[index], str[i]);
//         generatePermutations(str, index+1);
//         swap(str[index], str[i]);
//     }
// }
// int main(){
//     string str = "abc";
//     cout<<"Permutations of the string are: "<<endl;
//     generatePermutations(str, 0);
//     return 0;
// } 
// Q 13 combination sum using recursion
// #include<iostream>
// #include<vector>
// using namespace std;
// void combinationSum(vector<int>& candidates, vector<int>& combination, int target, int index){
//     if(target==0){
//         cout<<"{ ";
//         for(int i=0; i<combination.size(); i++){
//             cout<<combination[i]<<" ";
//         }
//         cout<<"}"<<endl;
//         return;
//     }
//     if(target<0){
//         return;
//     }
//     for(int i=index; i<candidates.size(); i++){
//         combination.push_back(candidates[i]);
//         combinationSum(candidates, combination, target-candidates[i], i);
//         combination.pop_back();
//     }
// }
// int main(){
//     vector<int> candidates = {2, 3, 6, 7};
//     int target = 7;
//     vector<int> combination;
//     cout<<"Combinations that sum up to "<<target<<" are: "<<endl;
//     combinationSum(candidates, combination, target, 0);
//     return 0;
// } 
// Q 14 n-queens problem using recursion
// #include<iostream>
// #include<vector>
// using namespace std;
// bool isSafe(vector<vector<int>>& board, int row, int col){
//     for(int i=0; i<col; i++){
//         if(board[row][i]==1){
//             return false;
//         }
//     }
//     for(int i=row, j=col; i>=0 && j>=0; i--, j--){
//         if(board[i][j]==1){
//             return false;
//         }
//     }
//     for(int i=row, j=col; i<board.size() && j>=0; i++, j--){
//         if(board[i][j]==1){
//             return false; 
//         }
//     }
//     return true;
// }
// void solveNQueens(vector<vector<int>>& board, int col){
//     if(col==board.size()){
//         for(int i=0; i<board.size(); i++){
//             for(int j=0; j<board.size(); j++){
//                 cout<<board[i][j]<<" ";
//             }
//             cout<<endl;
//         }
//         cout<<endl;
//         return;
//     }
//     for(int i=0; i<board.size(); i++){
//         if(isSafe(board, i, col)){
//             board[i][col] = 1;
//             solveNQueens(board, col+1);
//             board[i][col] = 0;
//         }
//     }
// }
// int main(){
//     int n = 4;
//     vector<vector<int>> board(n, vector<int>(n, 0));
//     cout<<"Solutions to the "<<n<<"-queens problem are: "<<endl;
//     solveNQueens(board, 0);
//     return 0;
// }
//Q 15 Rat in maze problem using recursion
// #include<iostream>
// #include<vector>
// using namespace std;
// bool isSafe(vector<vector<int>>& maze, vector<vector<bool>>& visited, int x, int y){
//     return (x>=0 && x<maze.size() && y>=0 && y<maze[0].size() && maze[x][y]==1 && !visited[x][y]);
// }
// void solveMaze(vector<vector<int>>& maze, vector<vector<bool>>& visited, int x, int y, vector<pair<int, int>>& path){
//     if(x==maze.size()-1 && y==maze[0].size()-1){
//         path.push_back({x, y});
//         for(int i=0; i<path.size(); i++){
//             cout<<"("<<path[i].first<<", "<<path[i].second<<") ";
//         }
//         cout<<endl;
//         path.pop_back();
//         return;
//     }
//     if(isSafe(maze, visited, x, y)){
//         visited[x][y] = true;
//         path.push_back({x, y});
//         solveMaze(maze, visited, x+1, y, path);
//         solveMaze(maze, visited, x-1, y, path);
//         solveMaze(maze, visited, x, y+1, path);
//         solveMaze(maze, visited, x, y-1, path);
//         path.pop_back();
//         visited[x][y] = false;
//     }
// }
// int main(){
//     vector<vector<int>> maze = {
//         {1, 0, 0, 0},
//         {1, 1, 0, 1},
//         {0, 1, 0, 0},
//         {1, 1, 1, 1}
//     };
//     vector<vector<bool>> visited(maze.size(), vector<bool>(maze[0].size(), false));
//     vector<pair<int, int>> path;
//     cout<<"Paths from start to end are: "<<endl;
//     solveMaze(maze, visited, 0, 0, path);
//     return 0;
// }
// Q 16 k using recursion
// #include<iostream>
// #include<vector>
// using namespace std;
// bool isSafe(vector<vector<int>>& board, int row, int col, int num){
//     for(int i=0; i<board.size(); i++){
//         if(board[row][i]==num || board[i][col]==num){
//             return false;
//         }
//     }
//     int startRow = row - row%3;
//     int startCol = col - col%3;
//     for(int i=0; i<3; i++){
//         for(int j=0; j<3; j++){
//             if(board[startRow+i][startCol+j]==num){
//                 return false;
//             }
//         }
//     }
//     return true;
// }
// bool solveSudoku(vector<vector<int>>& board){
//     for(int row=0; row<board.size(); row++){
//         for(int col=0; col<board[0].size(); col++){
//             if(board[row][col]==0){
//                 for(int num=1; num<=9; num++){
//                     if(isSafe(board, row, col, num)){
//                         board[row][col] = num;
//                         if(solveSudoku(board)){
//                             return true;
//                         }
//                         board[row][col] = 0;
//                     }
//                 }
//                 return false;
//             }
//         }
//     }
//     return true;
// }
// int main(){
//     vector<vector<int>> board = {
//         {5, 3, 0, 0, 7, 0, 0, 0, 0},
//         {6, 0, 0, 1, 9, 5, 0, 0, 0},
//         {0, 9, 8, 0, 0, 0, 0, 6, 0},
//         {8, 0, 0, 0, 6, 0, 0, 0, 3},
//         {4, 0, 0, 8, 0, 3, 0, 0, 1},
//         {7, 0, 0, 0, 2, 0, 0, 0, 6},
//         {0, 6, 0, 0, 0, 0, 2, 8, 0},
//         {0, 0, 0, 4, 1, 9, 0, 0, 5},
//         {0, 0, 0, 0, 8, 0, 0, 7 ,9}
//     };
//     if(solveSudoku(board)){
//         cout<<"Sudoku solved successfully!"<<endl;
//         for(int i=0; i<board.size(); i++){
//             for(int j=0; j<board[0].size(); j++){
//                 cout<<board[i][j]<<" ";
//             }
//             cout<<endl;
//         }
//     }
//     else{
//         cout<<"No solution exists."<<endl;
//     }
//     return 0;
// }
// Q 17 Tower of Hanoi problem using recursion
// #include<iostream>
// using namespace std;
// void towerOfHanoi(int n, char from, char to, char aux){
//     if(n==1){
//         cout<<"Move disk 1 from "<<from<<" to "<<to<<endl;
//         return;
//     }
//     towerOfHanoi(n-1, from, aux, to);
//     cout<<"Move disk "<<n<<" from "<<from<<" to "<<to<<endl;
//     towerOfHanoi(n-1, aux, to, from);
// }
// int main(){
//     int n = 3;
//     cout<<"The moves for "<<n<<" disks are: "<<endl;
//     towerOfHanoi(n, 'A', 'C', 'B');
//     return 0;
// }
// josephus problem using recursion
// #include<iostream>
// using namespace std;
// int josephus(int n, int k){
//     if(n==1){
//         return 0;
//     }
//     return (josephus(n-1, k)+k)%n;
// }
// int main(){
//     int n = 7;
//     int k = 3;
//     cout<<"The safe position is "<<josephus(n, k)+1<<endl;
//     return 0;
// }
// Q 19 generate parentheses using recursion
// #include<iostream>
// #include<vector>
// using namespace std;
// void generateParentheses(vector<string>& result, string current, int open, int close){
//     if(current.length()==2*open){
//         result.push_back(current);
//         return;
//     }
//     if(open<close){
//         generateParentheses(result, current+"(", open+1, close);
//     }
//     if(close<open){
//         generateParentheses(result, current+")", open, close+1);
//     }
// }
// int main(){
//     int n = 3;
//     vector<string> result;
//     generateParentheses(result, "", 0, 0);
//     cout<<"Generated parentheses are: "<<endl;
//     for(int i=0; i<result.size(); i++){
//         cout<<result[i]<<endl;
//     }
//     return 0;
// }
// Q 20 k-th symbol in grammar using recursion
// #include<iostream>
// using namespace std;
// int kthSymbol(int n, int k){
//     if(n==1){
//         return 0;
//     }
//     int mid = (1<<(n-1))/2;
//     if(k<=mid){
//         return kthSymbol(n-1, k);
//     }
//     else{
//         return 1-kthSymbol(n-1, k-mid);
//     }
// }
// int main(){
//     int n = 4;
//     int k = 5;
//     cout<<"The "<<k<<"-th symbol in grammar is "<<kthSymbol(n, k)<<endl;
//     return 0;
// }
// Q 21 letter combinations of a phone number using recursion
//  #include<iostream>
// #include<vector>
// #include<string>
// using namespace std;
// void letterCombinations(vector<string>& result, string current, string digits, vector<string>& mapping){
//     if(current.length()==digits.length()){
//         result.push_back(current);
//         return;
//     }
//     int digit = digits[current.length()]-'0';
//     for(int i=0; i<mapping[digit].length(); i++){
//         letterCombinations(result, current+mapping[digit][i], digits, mapping);
//     }
// }
// int main(){
//     string digits = "23";
//     vector<string> mapping = {"", "", "abc", "def", "ghi", "jkl", "mno", "pqrs", "tuv", "wxyz"};
//     vector<string> result;
//     letterCombinations(result, "", digits, mapping);
//     cout<<"Letter combinations of the phone number are: "<<endl;
//     for(int i=0; i<result.size(); i++){
//         cout<<result[i]<<endl;
//     }
//     return 0;
// }
// Q 22 move n-1 disks using recursion
// #include<iostream>
// using namespace std;
// void moveDisks(int n, char from, char to, char aux){
//     if(n==1){
//         cout<<"Move disk 1 from "<<from<<" to "<<to<<endl;
//         return;
//     }
//     moveDisks(n-1, from, aux, to);
//     cout<<"Move disk "<<n<<" from "<<from<<" to "<<to<<endl;
//     moveDisks(n-1, aux, to, from);
// }
// int main(){
//     int n = 3;
//     cout<<"The moves for "<<n<<" disks are: "<<endl;
//     moveDisks(n, 'A', 'C', 'B');
//     return 0;
// }
// Q 23 move larger disk using recursion
// #include<iostream>
// using namespace std;
// void moveLargerDisk(int n, char from, char to, char aux){
//     if(n==1){
//         cout<<"Move disk 1 from "<<from<<" to "<<to<<endl;
//         return;
//     }
//     moveLargerDisk(n-1, from, aux, to);
//     cout<<"Move disk "<<n<<" from "<<from<<" to "<<to<<endl;
//     moveLargerDisk(n-1, aux, to, from);
// }
// int main(){
//     int n = 3;
//     cout<<"The moves for "<<n<<" disks are: "<<endl;
//     moveLargerDisk(n, 'A', 'C', 'B');
//     return 0;
// } 
// Q 24 move n-1 disks again using recursion
// #include<iostream>
// using namespace std;
// void moveNMinusOneDisks(int n, char from, char to, char aux){
//     if(n==1){
//         cout<<"Move disk 1 from "<<from<<" to "<<to<<endl;
//         return;
//     }
//     moveNMinusOneDisks(n-1, from, aux, to);
//     cout<<"Move disk "<<n<<" from "<<from<<" to "<<to<<endl;
//     moveNMinusOneDisks(n-1, aux, to, from);
// }
// int main(){
//     int n = 3;
//     cout<<"The moves for "<<n<<" disks are: "<<endl;
//     moveNMinusOneDisks(n, 'A', 'C', 'B');
//     return 0;
// } 
// Q 25 Climbing stairs 
// #include<iostream>
// using namespace std;
// int climbStairs(int n){
//     if(n==0 || n==1){
//         return 1;
//     }
//     return climbStairs(n-1)+climbStairs(n-2);
// }
// int main(){
//     int n;
//     cout<<"Enter the number of stairs: ";
//     cin>>n;
//     cout<<"Number of ways to climb "<<n<<" stairs is "<<climbStairs(n)<<endl;
//     return 0;
// }
// Q 26 o/1 knapsack problem using recursion
// #include<iostream>
// #include<vector>
// using namespace std;
// int knapsack(int W, vector<int>& wt, vector<int>& val, int n){
//     if(n==0 || W==0){
//         return 0;
//     }
//     if(wt[n-1]>W){
//         return knapsack(W, wt, val, n-1); 
//     }
//     else{
//         return max(val[n-1]+knapsack(W-wt[n-1], wt, val, n-1), knapsack(W, wt, val, n-1));
//     }
// }
// int main(){
//     int W = 50;
//     vector<int> wt = {10, 20, 30};
//     vector<int> val = {60, 100, 120};
//     int n = wt.size();
//     cout<<"Maximum value in Knapsack is "<<knapsack(W, wt, val, n)<<endl;
//     return 0;
// }
// q 27 longest common subsequence using recursion
// #include<iostream>
// #include<vector>
// using namespace std;
// int lcs(string X, string Y, int m, int n){
//     if(m==0 || n==0){
//         return 0;
//     }
//     if(X[m-1]==Y[n-1]){
//         return 1+lcs(X, Y, m-1, n-1);
//     }
//     else{
//         return max(lcs(X, Y, m-1, n), lcs(X, Y, m, n-1));
//     }
// }
// int main(){
//     string X = "AGGTAB";
//     string Y = "GXTXAYB";
//     int m = X.length();
//     int n = Y.length();
//     cout<<"Length of Longest Common Subsequence is "<<lcs(X, Y, m, n)<<endl;
//     return 0;
// }
// Q 28 Edit distance using recursion
// #include<iostream>
// #include<vector>
// using namespace std;
// int editDistance(string str1, string str2, int m, int n){
//     if(m==0){
//         return n;
//     }
//     if(n==0){
//         return m;
//     }
//     if(str1[m-1]==str2[n-1]){
//         return editDistance(str1, str2, m-1, n-1);
//     }
//     else{
//         return 1+min(editDistance(str1, str2, m-1, n), min(editDistance(str1, str2, m, n-1), editDistance(str1, str2, m-1, n-1)));
//     }
// }
// int main(){
//     string str1 = "kitten";
//     string str2 = "sitting";
//     int m = str1.length();
//     int n = str2.length();
//     cout<<"Edit distance between "<<str1<<" and "<<str2<<" is "<<editDistance(str1, str2, m, n)<<endl;
//     return 0;
// }
