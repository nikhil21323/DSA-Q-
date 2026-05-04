//  Q 1 implement stack using array
// #include<iostream>
// using namespace std;
// class Stack {
//     private:
//     int *arr;
//     int top;
//     int capacity;

//     public:
//     Stack(int size){
//         arr = new int[size];
//         capacity = size;
//         top = -1;
//     }
//     void push(int x){
//         if(top == capacity - 1){
//             cout << "stack overflow: " << endl;
//             return;
//         }
//         arr[++top] = x;
//     }
//     int pop(){
//         if(top == -1){
//             cout << "stack underflow: " << endl;
//             return -1;
//         }
//         return arr[top--];
//     }
//     int peek(){
//         if(top == -1){
//             cout << "stack is empty: " << endl;
//             return -1;
//         }
//         return arr[top];
//     }
// };
// int main(){
//     Stack s(5);
//     s.push(1);
//     s.push(2);
//     s.push(3);
//     cout << "top element is: " << s.peek() << endl;
//     cout << "popped element is: " << s.pop() << endl;
//     cout << "top element is: " << s.peek() << endl;
//     return 0;
//  }
// Q 2 valid parentheses
// #include<iostream>
// #include<stack>
// #include<string>
// using namespace std;
// bool isValid(string s) {
//     stack<char> st;
//     for(char c : s){
//         if(c == '(' || c == '{' || c == '['){
//             st.push(c);
//         }else{
//             if(st.empty()) return false;
//             char top = st.top();
//             st.pop();
//             if((c == ')' && top != '(') || (c == '}' && top != '{') || (c == ']' && top != '[')){
//                 return false;
//             }
//         }
//     }
//     return st.empty();
// }
// int main(){
//     string s = "({[]})";
//     if(isValid(s)){
//         cout << "valid parentheses: " << endl;
//     }else{
//         cout << "invalid parentheses: " << endl;
//     }
//     return 0;
// }
// Q 3 Next greater element(also element II);
// #include<iostream>
// #include<vector>
// #include<stack>
// using namespace std;
// vector<int> nextGreaterElement(vector<int>& nums) {
//     int n = nums.size();
//     vector<int> result(n, -1);
//     stack<int> st;

//     for (int i = 0; i < n; i++) {
//         while (!st.empty() && nums[i] > nums[st.top()]) {
//             result[st.top()] = nums[i];
//             st.pop();
//         }
//         st.push(i);
//     }

//     return result;
// }
// int main(){
//     vector<int> nums = {1,2,3,4,3};
//     vector<int> ans = nextGreaterElement(nums);
//     cout << "next greater element: " ;
//     for(int i = 0;i<ans.size();i++){
//         cout << ans[i] << " " ;
//     }
//     return 0;
// }
// Q 4 Reverse a stack
// #include<iostream>
// #include<stack>
// using namespace std;
// void reverseStack(stack<int>& s) {
//     if(s.empty()) return;
//     int top = s.top();
//     s.pop();
//     reverseStack(s);
//     s.push(top);
// }
// int main(){
//     stack<int> s;
//     s.push(1);
//     s.push(2);
//     s.push(3);
//     cout << "original stack: ";
//     while(!s.empty()){
//         cout << s.top() << " ";
//         s.pop();
//     }
//     return 0;
// }
// Q 5 previous smaller element
// #include<iostream>
// #include<vector>
// #include<stack>
// using namespace std;
// vector<int> previousSmallerElement(vector<int>& nums) {
//     int n = nums.size();
//     vector<int> result(n, -1);
//     stack<int> st;

//     for (int i = 0; i < n; i++) {
//         while (!st.empty() && st.top() >= nums[i]) {
//             st.pop();
//         }
//         if (!st.empty()) {
//             result[i] = st.top();
//         }
//         st.push(nums[i]);
//     }

//     return result;
// }
// int main(){
//     vector<int> nums = {4,5,2,10,8};
//     vector<int> ans = previousSmallerElement(nums);
//     cout << "previous smaller element: " ;
//     for(int i = 0;i<ans.size();i++){
//         cout << ans[i] << " " ;
//     }
//     return 0;
// }
// Q 6 stack span problem
// #include<iostream>
// #include<vector>
// #include<stack>
// using namespace std;
// vector<int> calculateSpan(vector<int>& prices) {
//     int n = prices.size();
//     vector<int> span(n, 1);
//     stack<int> st;

//     for (int i = 0; i < n; i++) {
//         while (!st.empty() && prices[st.top()] <= prices[i]) {
//             st.pop();
//         }
//         span[i] = st.empty() ? (i + 1) : (i - st.top());
//         st.push(i);
//     }

//     return span;
// }
// int main(){
//     vector<int> prices = {100, 80, 60, 70, 60, 75, 85};
//     vector<int> ans = calculateSpan(prices);
//     cout << "stock span: " ;
//     for(int i = 0;i<ans.size();i++){
//         cout << ans[i] << " " ;
//     }
//     return 0;
// }
// Q 7 largest rectangle in histogram
// #include<iostream>
// #include<vector>
// #include<stack>
// using namespace std;
// int largestRectangleArea(vector<int>& heights) {
//     int n = heights.size();
//     stack<int> st;
//     int maxArea = 0;

//     for (int i = 0; i <= n; i++) {
//         while (!st.empty() && (i == n || heights[st.top()] > heights[i])) {
//             int height = heights[st.top()];
//             st.pop();
//             int width = st.empty() ? i : (i - st.top() - 1);
//             maxArea = max(maxArea, height * width);
//         }
//         st.push(i);
//     }

//     return maxArea;
// }
// int main(){
//     vector<int> heights = {2,1,5,6,2,3};
//     cout << "largest rectangle area: " << largestRectangleArea(heights) << endl;
//     return 0;
// }
// Q 8 min stack
// #include<iostream>
// #include<stack>
// using namespace std;
// class MinStack {
//     private:
//     stack<int> st;
//     stack<int> minSt;

//     public:
//     void push(int x){
//         st.push(x);
//         if(minSt.empty() || x <= minSt.top()){
//             minSt.push(x);
//         }
//     }
//     void pop(){
//         if(st.empty()) return;
//         int top = st.top();
//         st.pop();
//         if(top == minSt.top()){
//             minSt.pop();
//         }
//     }
//     int top(){
//         if(st.empty()) return -1;
//         return st.top();
//     }
//     int getMin(){
//         if(minSt.empty()) return -1;
//         return minSt.top();
//     }
// };
// int main(){
//     MinStack minStack;
//     minStack.push(-2);
//     minStack.push(0);
//     minStack.push(-3);
//     cout << "minimum element is: " << minStack.getMin() << endl; // return -3
//     minStack.pop();
//     cout << "top element is: " << minStack.top() << endl; // return 0
//     cout << "minimum element is: " << minStack.getMin() << endl; // return -2
//     return 0;
// }
// Q 9 Trapping rain water(stack approach)
// #include<iostream>
// #include<vector>
// #include<stack>
// using namespace std;
// int trap(vector<int>& height) {
//     int n = height.size();
//     stack<int> st;
//     int water = 0;

//     for (int i = 0; i < n; i++) {
//         while (!st.empty() && height[i] > height[st.top()]) {
//             int top = st.top();
//             st.pop();
//             if (st.empty()) break;
//             int distance = i - st.top() - 1;
//             int boundedHeight = min(height[i], height[st.top()]) - height[top];
//             water += distance * boundedHeight;
//         }
//         st.push(i);
//     }

//     return water;
// }
// int main(){
//     vector<int> height = {0,1,0,2,1,0,1,3,2,1,2,1};
//     cout << "trapped water is: " << trap(height) << endl;
//     return 0;
// }
// Q 10 evaluate reverse polish notation
// #include<iostream>
// #include<vector>
// #include<stack>
// #include<string>
// using namespace std;
// int evalRPN(vector<string>& tokens) {
//     stack<int> st;
//     for (const string& token : tokens) {
//         if (token == "+" || token == "-" || token == "*" || token == "/") {
//             int b = st.top(); st.pop();
//             int a = st.top(); st.pop();
//             if (token == "+") st.push(a + b);
//             else if (token == "-") st.push(a - b);
//             else if (token == "*") st.push(a * b);
//             else st.push(a / b);
//         } else {
//             st.push(stoi(token));
//         }
//     }
//     return st.top();
// }
// int main(){
//     vector<string> tokens = {"2","1","+","3","*"};
//     cout << "evaluated result is: " << evalRPN(tokens) << endl;
//     return 0;
// }
// Q 11 implement stack using queues
// #include<iostream>
// #include<queue>
// using namespace std;
// class Stack {
//     private:
//     queue<int> q1;
//     queue<int> q2;

//     public:
//     void push(int x){
//         q1.push(x);
//     }
//     void pop(){
//         if(q1.empty()) return;
//         while(q1.size() > 1){
//             q2.push(q1.front());
//             q1.pop();
//         }
//         q1.pop();
//         swap(q1,q2);
//     }
//     int top(){
//         if(q1.empty()) return -1;
//         while(q1.size() > 1){
//             q2.push(q1.front());
//             q1.pop();
//         }
//         int top = q1.front();
//         q2.push(top);
//         q1.pop();
//         swap(q1,q2);
//         return top;
//     }
// };
// int main(){
//     Stack s;
//     s.push(1);
//     s.push(2);
//     s.push(3);
//     cout << "top element is: " << s.top() << endl; // return 3
//     s.pop();
//     cout << "top element is: " << s.top() << endl; // return 2
//     return 0;
// }
//  Q 12 Baseball game
// #include<iostream>
// #include<vector>
// #include<stack>
// #include<string>
// using namespace std;
// int calPoints(vector<string>& ops) {
//     stack<int> st;
//     for (const string& op : ops) {
//         if (op == "C") {
//             st.pop();
//         } else if (op == "D") {
//             st.push(2 * st.top());
//         } else if (op == "+") {
//             int top1 = st.top(); st.pop();
//             int top2 = st.top();
//             st.push(top1);
//             st.push(top1 + top2);
//         } else {
//             st.push(stoi(op));
//         }
//     }

//     int totalPoints = 0;
//     while (!st.empty()) {
//         totalPoints += st.top();
//         st.pop();
//     }
//     return totalPoints;
// }
// int main(){
//     vector<string> ops = {"5","2","C","D","+"};
//     cout << "total points: " << calPoints(ops) << endl;
//     return 0;
// }
// Q 13 remove all adjacent duplicates in a string
// #include<iostream>
// #include<stack>
// #include<string>
// #include<algorithm>
// using namespace std;
//     string removeDuplicates(string s) {
//         stack<char> st;
//         for (char c : s) {
//             if (!st.empty() && st.top() == c) {
//                 st.pop();
//             } else {
//                 st.push(c);
//             }
//         }

//         string result;
//         while (!st.empty()) {
//             result += st.top();
//             st.pop();
//         }
//         reverse(result.begin(), result.end());
//         return result;
//     }
// int main(){
//     string s = "abbaca";
//     cout << "string after removing duplicates: " << removeDuplicates(s) << endl;
//     return 0;
// }
// Q 14 Daily Temperatures
// #include<iostream>
// #include<vector>
// #include<stack>
// using namespace std;
// vector<int> dailyTemperatures(vector<int>& T) {
//     int n = T.size();
//     vector<int> result(n, 0);
//     stack<int> st;

//     for (int i = 0; i < n; i++) {
//         while (!st.empty() && T[i] > T[st.top()]) {
//             int top = st.top();
//             st.pop();
//             result[top] = i - top;
//         }
//         st.push(i);
//     }

//     return result;
// }
// int main(){
//     vector<int> T = {73,74,75,71,69,72,76,73};
//     vector<int> ans = dailyTemperatures(T);
//     cout << "daily temperatures: " ;
//     for(int i = 0;i<ans.size();i++){
//         cout << ans[i] << " " ;
//     }
//     return 0;
// }
// Q 15 online stock span
// #include<iostream>
// #include<vector>
// #include<stack>
// using namespace std;
// class StockSpanner {
//     private:
//     stack<pair<int,int>> st; // pair of (price, span)

//     public:
//     int next(int price) {
//         int span = 1;
//         while (!st.empty() && st.top().first <= price) {
//             span += st.top().second;
//             st.pop();
//         }
//         st.push({price, span});
//         return span;
//     }
// };
// int main(){
//     StockSpanner spanner;
//     vector<int> prices = {100, 80, 60, 70, 60, 75, 85};
//     cout << "stock spans: " ;
//     for(int price : prices){
//         cout << spanner.next(price) << " " ;
//     }
//     return 0;
// }
//Q 16 Evaluate reverse polish notation using stack
// #include<iostream>
// #include<vector>
// #include<stack>
// #include<string>
// using namespace std;
// int evalRPN(vector<string>& tokens) {
//     stack<int> st;
//     for (const string& token : tokens) {
//         if (token == "+" || token == "-" || token == "*" || token == "/") {
//             int b = st.top(); st.pop();
//             int a = st.top(); st.pop();
//             if (token == "+") st.push(a + b);
//             else if (token == "-") st.push(a - b);
//             else if (token == "*") st.push(a * b);
//             else st.push(a / b);
//         } else {
//             st.push(stoi(token));
//         }
//     }
//     return st.top();
// }
// int main(){
//     vector<string> tokens = {"2","1","+","3","*"};
//     cout << "evaluated result is: " << evalRPN(tokens) << endl;
//     return 0;
// }
// Q 17 Simplify path
// #include<iostream>
// #include<stack>
// #include<string>
// #include<sstream>
// using namespace std;
// string simplifyPath(string path) {
//     stack<string> st;
//     stringstream ss(path);
//     string token;

//     while (getline(ss, token, '/')) {
//         if (token == "" || token == ".") continue;
//         if (token == "..") {
//             if (!st.empty()) st.pop();
//         } else {
//             st.push(token);
//         }
//     }

//     string result;
//     while (!st.empty()) {
//         result = "/" + st.top() + result;
//         st.pop();
//     }
//     return result.empty() ? "/" : result;
// }
// int main(){
//     string path = "/a/./b/../../c/";
//     cout << "simplified path: " << simplifyPath(path) << endl;
//     return 0;
// }
// Q 18 Remove k digits
// #include<iostream>
// #include<string>
// #include<stack>
// using namespace std;
// string removeKdigits(string num, int k) {
//     stack<char> st;
//     for (char digit : num) {
//         while (!st.empty() && k > 0 && st.top() > digit) {
//             st.pop();
//             k--;
//         }
//         st.push(digit);
//     }

//     while (!st.empty() && k > 0) {
//         st.pop();
//         k--;
//     }

//     string result;
//     while (!st.empty()) {
//         result = st.top() + result;
//         st.pop();
//     }

//     // Remove leading zeros
//     size_t nonZeroPos = result.find_first_not_of('0');
//     if (nonZeroPos != string::npos) {
//         return result.substr(nonZeroPos);
//     }
//     return "0";
// }
// int main(){
//     string num = "1432219";
//     int k = 3;
//     cout << "number after removing k digits: " << removeKdigits(num, k) << endl;
//     return 0;
// }
// Q 19 asteroid collision
// #include<iostream>
// #include<vector>
// #include<stack>
// using namespace std;
// vector<int> asteroidCollision(vector<int>& asteroids) {
//     stack<int> st;
//     for (int asteroid : asteroids) {
//         while (!st.empty() && asteroid < 0 && st.top() > 0) {
//             if (st.top() < -asteroid) {
//                 st.pop();
//             } else if (st.top() == -asteroid) {
//                 st.pop();
//                 break;
//             } else {
//                 break;
//             }
//         }
//         if (st.empty() || asteroid > 0 || st.top() < 0) {
//             st.push(asteroid);
//         }
//     }

//     vector<int> result(st.size());
//     for (int i = st.size() - 1; i >= 0; i--) {
//         result[i] = st.top();
//         st.pop();
//     }
//     return result;
// }
// int main(){
//     vector<int> asteroids = {5,10,-5};
//     vector<int> ans = asteroidCollision(asteroids);
//     cout << "asteroids after collision: " ;
//     for(int i = 0;i<ans.size();i++){
//         cout << ans[i] << " " ;
//     }
//     return 0;
// }
// Q car fleet
// #include<iostream>
// #include<vector>
// #include<stack>
// #include<algorithm>
// using namespace std;
// int carFleet(int target, vector<int>& position, vector<int>& speed) {
//     int n = position.size();
//     vector<pair<int, double>> cars(n);
//     for (int i = 0; i < n; i++) {
//         cars[i] = {position[i], (double)(target - position[i]) / speed[i]};
//     }
//     sort(cars.rbegin(), cars.rend());

//     stack<double> st;
//     for (const auto& car : cars) {
//         double time = car.second;
//         if (st.empty() || time > st.top()) {
//             st.push(time);
//         }
//     }
//     return st.size();
// }
// int main(){
//     int target = 12;
//     vector<int> position = {10,8,0,5,3};
//     vector<int> speed = {2,4,1,1,3};
//     cout << "number of car fleets: " << carFleet(target, position, speed) << endl;
//     return 0;
// }
// Q 21 largest rectangle in histogram using stack
// #include<iostream>
// #include<vector>
// #include<stack>
// using namespace std;
// int largestRectangleArea(vector<int>& heights) {
//     int n = heights.size();
//     stack<int> st;
//     int maxArea = 0;

//     for (int i = 0; i <= n; i++) {
//         while (!st.empty() && (i == n || heights[st.top()] > heights[i])) {
//             int height = heights[st.top()];
//             st.pop();
//             int width = st.empty() ? i : (i - st.top() - 1);
//             maxArea = max(maxArea, height * width);
//         }
//         st.push(i);
//     }

//     return maxArea;
// }
// int main(){
//     vector<int> heights = {2,1,5,6,2,3};
//     cout << "largest rectangle area: " << largestRectangleArea(heights) << endl;
//     return 0;
// }
// Q 22 maximal rectangle in histogram
// #include<iostream>
// #include<vector>
// #include<stack>
// using namespace std;
// int largestRectangleArea(vector<int>& heights) {
//     int n = heights.size();
//     stack<int> st;
//     int maxArea = 0;

//     for (int i = 0; i <= n; i++) {
//         while (!st.empty() && (i == n || heights[st.top()] > heights[i])) {
//             int height = heights[st.top()];
//             st.pop();
//             int width = st.empty() ? i : (i - st.top() - 1);
//             maxArea = max(maxArea, height * width);
//         }
//         st.push(i);
//     }

//     return maxArea;
// }
// int maximalRectangle(vector<vector<char>>& matrix) {
//     if (matrix.empty()) return 0;
//     int maxArea = 0;
//     int n = matrix[0].size();
//     vector<int> heights(n, 0);

//     for (const auto& row : matrix) {
//         for (int i = 0; i < n; i++) {
//             heights[i] = row[i] == '1' ? heights[i] + 1 : 0;
//         }
//         maxArea = max(maxArea, largestRectangleArea(heights));
//     }
//     return maxArea;
// }
// int main(){
//     vector<vector<char>> matrix = {
//         {'1','0','1','0','0'},
//         {'1','0','1','1','1'},
//         {'1','1','1','1','1'},
//         {'1','0','0','1','0'}
//     };
//     cout << "maximal rectangle area: " << maximalRectangle(matrix) << endl;
//     return 0;
// }
// Q Trapping rain water using stack
// #include<iostream>
// #include<vector>
// #include<stack>
// using namespace std;
// int trap(vector<int>& height) {
//     int n = height.size();
//     stack<int> st;
//     int water = 0;

//     for (int i = 0; i < n; i++) {
//         while (!st.empty() && height[i] > height[st.top()]) {
//             int top = st.top();
//             st.pop();
//             if (st.empty()) break;
//             int distance = i - st.top() - 1;
//             int boundedHeight = min(height[i], height[st.top()]) - height[top];
//             water += distance * boundedHeight;
//         }
//         st.push(i);
//     }

//     return water;
// }
// int main(){
//     vector<int> height = {0,1,0,2,1,0,1,3,2,1,2,1};
//     cout << "trapped water is: " << trap(height) << endl;
//     return 0;
// }
// Q 24 basic calculator using stack
// #include<iostream>
// #include<stack>
// #include<string>
// using namespace std;
// int calculate(string s) {
//     stack<int> st;
//     int result = 0;
//     int sign = 1;
//     int num = 0;

//     for (char c : s) {
//         if (isdigit(c)) {
//             num = num * 10 + (c - '0');
//         } else if (c == '+') {
//             result += sign * num;
//             sign = 1;
//             num = 0;
//         } else if (c == '-') {
//             result += sign * num;
//             sign = -1;
//             num = 0;
//         } else if (c == '(') {
//             st.push(result);
//             st.push(sign);
//             result = 0;
//             sign = 1;
//         } else if (c == ')') {
//             result += sign * num;
//             result *= st.top(); st.pop();
//             result += st.top(); st.pop();
//             num = 0;
//         }
//     }
//     result += sign * num; // add the last number
//     return result;
// }
// int main(){
//     string s = "(1+(4+5+2)-3)+(6+8)";
//     cout << "calculated result: " << calculate(s) << endl;
//     return 0;
// } 
// Q 25 sliding window maximum using stack
// #include<iostream>
// #include<vector>
// #include<stack>
// using namespace std;
// vector<int> maxSlidingWindow(vector<int>& nums, int k) {
//     int n = nums.size();
//     vector<int> result;
//     stack<int> st;

//     for (int i = 0; i < n; i++) {
//         while (!st.empty() && st.top() <= i - k) {
//             st.pop();
//         }
//         while (!st.empty() && nums[st.top()] < nums[i]) {
//             st.pop();
//         }
//         st.push(i);
//         if (i >= k - 1) {
//             result.push_back(nums[st.top()]);
//         }
//     }

//     return result;
// }
// int main(){
//     vector<int> nums = {1,3,-1,-3,5,3,6,7};
//     int k = 3;
//     vector<int> ans = maxSlidingWindow(nums, k);
//     cout << "sliding window maximum: " ;
//     for(int i = 0;i<ans.size();i++){
//         cout << ans[i] << " " ;
//     }
//     return 0;
// }