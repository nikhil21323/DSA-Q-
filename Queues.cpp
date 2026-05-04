//  Q 1:  implement QUEUE using STACKS
#include<iostream>
#include<stack>
using namespace std;
// class Queue{
//     stack<int> s1, s2;
// public:
//     void enqueue(int x){
//         s1.push(x);
//     }
//     void dequeue(){
//         if(s2.empty()){
//             while(!s1.empty()){
//                 s2.push(s1.top());
//                 s1.pop();
//             }
//         }
//         if(!s2.empty()){
//             s2.pop();
//         }
//     }
//     int front(){
//         if(s2.empty()){
//             while(!s1.empty()){
//                 s2.push(s1.top());
//                 s1.pop();
//             }
//         }
//         if(!s2.empty()){
//             return s2.top();
//         }
//         return -1; // Queue is empty
//     }
//     bool empty(){
//         return s1.empty() && s2.empty();
//     }
// };
// int main(){
//     Queue q;
//     q.enqueue(1);
//     q.enqueue(2);
//     q.enqueue(3);
//     cout<<"Front element: "<<q.front()<<endl; // Output: 1
//     q.dequeue();
//     cout<<"Front element after dequeue: "<<q.front()<<endl; // Output: 2
//     q.dequeue();
//     cout<<"Front element after another dequeue: "<<q.front()<<endl; // Output: 3
//     q.dequeue();
//     cout<<"Is the queue empty? "<<(q.empty() ? "Yes" : "No")<<endl; // Output: Yes
//     return 0;
// }
// // Q2 implement STACK using QUEUE
// #include<iostream>
// #include<queue>
// using namespace std;
// class Stack{
//     queue<int> q1, q2;
// public:
//     void push(int x){
//         q1.push(x);
//     }
//     void pop(){
//         if(q1.empty()) return;
//         while(q1.size() > 1){
//             q2.push(q1.front());
//             q1.pop();
//         }
//         q1.pop(); // Remove the last element
//         swap(q1, q2); // Swap the queues
//     }
//     int top(){
//         if(q1.empty()) return -1; // Stack is empty
//         while(q1.size() > 1){
//             q2.push(q1.front());
//             q1.pop();
//         }
//         int topElement = q1.front(); // Get the last element
//         q2.push(topElement); // Push it back to the second queue
//         q1.pop(); // Remove the last element from the first queue
//         swap(q1, q2); // Swap the queues
//         return topElement;
//     }
//     bool empty(){
//         return q1.empty();
//     }
// };
// int main(){
//     Stack s;
//     s.push(1);
//     s.push(2);
//     s.push(3);
//     cout<<"Top element: "<<s.top()<<endl; // Output: 3
//     s.pop();
//     cout<<"Top element after pop: "<<s.top()<<endl; // Output: 2
//     s.pop();
//     cout<<"Top element after another pop: "<<s.top()<<endl; // Output: 1
//     s.pop();
//     cout<<"Is the stack empty? "<<(s.empty() ? "Yes" : "No")<<endl; // Output: Yes
//     return 0;
// }
// Q 3 Binary tree level order traversal using queue
// #include<iostream>
// #include<vector>
// #include<queue>
// using namespace std;
// struct TreeNode{
//     int val;
//     TreeNode* left;
//     TreeNode* right;
//     TreeNode(int x) : val(x), left(NULL), right(NULL) {}
// };
// vector<vector<int>> levelOrder(TreeNode* root){
    // vector<vector<int>> result;
    // if(root == NULL) return result;
    // queue<TreeNode*> q;
    // q.push(root);
    // while(!q.empty()){
    //     int levelSize = q.size();
    //     vector<int> currentLevel;
    //     for(int i=0; i<levelSize; i++){
    //         TreeNode* node = q.front();
    //         q.pop();
    //         currentLevel.push_back(node->val);
    //         if(node->left) q.push(node->left);
    //         if(node->right) q.push(node->right);
    //     }
    //     result.push_back(currentLevel);
    // }
    // return result;
// }
// int main(){
//     TreeNode* root = new TreeNode(1);
//     root->left = new TreeNode(2);
//     root->right = new TreeNode(3);
//     root->left->left = new TreeNode(4);
//     root->left->right = new TreeNode(5);
//     vector<vector<int>> levels = levelOrder(root);
//     cout<<"Level order traversal of the binary tree is: "<<endl;
//     for(int i=0; i<levels.size(); i++){
//         for(int j=0; j<levels[i].size(); j++){
//             cout<<levels[i][j]<<" ";
//         }
//         cout<<endl;
//     }
//     return 0;
// } 
// Q 4 Number of recent calls in a queue
// #include<iostream>
// #include<queue>
// using namespace std;
// class RecentCounter{
//     queue<int> q;
// public:
//     int ping(int t){
//         q.push(t);
//         while(q.front() < t - 3000){
//             q.pop();
//         }
//         return q.size();
//     }
// };
// int main(){
//     RecentCounter rc;
//     cout << rc.ping(1) << endl; // Output: 1
//     cout << rc.ping(100) << endl; // Output: 2
//     cout << rc.ping(3001) << endl; // Output: 3
//     cout << rc.ping(3002) << endl; // Output: 3
//     return 0;
// }
// Q 5 first unique character in a stream using queue
// #include<iostream>
// #include<queue>
// #include<unordered_map>
// using namespace std;
// class FirstUnique{
//     queue<char> q;
//     unordered_map<char, int> freq;
// public:
//     void add(char ch){
//         freq[ch]++;
//         if(freq[ch] == 1){
//             q.push(ch);
//         }
//         while(!q.empty() && freq[q.front()] > 1){
//             q.pop();
//         }
//     }
//     char firstUnique(){
//         if(q.empty()) return '#'; // No unique character
//         return q.front();
//     }
// };
// int main(){
//     FirstUnique fu;
//     string stream = "aabbc";
//     for(char ch : stream){
//         fu.add(ch);
//         cout<<"First unique character in the stream so far: "<<fu.firstUnique()<<endl;
//     }
//     return 0;
// }
// Q 6 Design Circular Queue(622)
// #include<iostream>
// using namespace std;
// class MyCircularQueue {
//     int* arr;
//     int front, rear, size;
// public:
//     MyCircularQueue(int k) {
//         arr = new int[k];
//         size = k;
//         front = -1;
//         rear = -1;
//     }
//     bool enQueue(int value) {
//         if(isFull()) return false;
//         if(isEmpty()) front = 0;
//         rear = (rear + 1) % size;
//         arr[rear] = value;
//         return true;
//     }
//     bool deQueue() {
//         if(isEmpty()) return false;
//         if(front == rear){
//             front = -1;
//             rear = -1;
//         } else {
//             front = (front + 1) % size;
//         }
//         return true; 
//     }
//     int Front() {
//         if(isEmpty()) return -1;
//         return arr[front];
//     }
//     int Rear() {
//         if(isEmpty()) return -1;
//         return arr[rear];
//     }
//     bool isEmpty() {
//         return front == -1;
//     }
//     bool isFull() {
//         return (rear + 1) % size == front;
//     }
// };
// int main() {
//     MyCircularQueue circularQueue(3); // Set the size to 3
//     cout << circularQueue.enQueue(1) << endl;  // Returns true
//     cout << circularQueue.enQueue(2) << endl;  // Returns true
//     cout << circularQueue.enQueue(3) << endl;  // Returns true
//     cout << circularQueue.enQueue(4) << endl;  // Returns false, the queue is full
//     cout << circularQueue.Rear() << endl;      // Returns 3
//     cout << circularQueue.isFull() << endl;    // Returns true
//     cout << circularQueue.deQueue() << endl;   // Returns true
//     cout << circularQueue.enQueue(4) << endl;  // Returns true
//     cout << circularQueue.Rear() << endl;      // Returns 4
// }
// Q 7 moveing average from data stream
// #include<iostream>
// #include<queue>
// using namespace std;
// class MovingAverage {
//     queue<int> q;
//     int size;
//     double sum;
// public:
//     MovingAverage(int k) {
//         size = k;
//         sum = 0;
//     }
//     double next(int val) {
//         q.push(val);
//         sum += val;
//         if(q.size() > size){
//             sum -= q.front();
//             q.pop();
//         }
//         return sum / q.size();
//     }
// };
// int main() {
//     MovingAverage m(3);
//     cout << m.next(1) << endl; // Output: 1.0
//     cout << m.next(10) << endl; // Output: 5.5
//     cout << m.next(3) << endl; // Output: 4.66667
//     cout << m.next(5) << endl; // Output: 6.0
//     return 0;
// }
// Q 8 time needs to buy tickets
// #include<iostream>
// #include<queue>
// using namespace std;
// class Solution {
// public:    int timeRequiredToBuy(vector<int>& tickets, int k) {
//         queue<pair<int, int>> q; // Pair of (remaining tickets, index)
//         for(int i=0; i<tickets.size(); i++){
//             q.push({tickets[i], i});
//         }
//         int time = 0;
//         while(!q.empty()){
//             auto current = q.front();
//             q.pop();
//             if(current.first > 0){
//                 time++;
//                 current.first--; // Decrease the remaining tickets
//                 if(current.first > 0){
//                     q.push(current); // Re-add to the queue if there are still tickets left
//                 }
//                 if(current.second == k && current.first == 0){
//                     break; // If we have bought all tickets for person k, break out
//                 }
//             }
//         }
//         return time;
//     }
// };
// int main() {
//     Solution sol;
//     vector<int> tickets = {2, 3, 2};
//     int k = 2;
//     cout << sol.timeRequiredToBuy(tickets, k) << endl; // Output: 6
//     return 0;
// }
// Q 9 queue reconstruction by height
// #include<iostream>
// #include<vector>
// #include<algorithm>
// using namespace std;
// class Solution {
// public:
//     vector<vector<int>> reconstructQueue(vector<vector<int>>& people) {
//         // Sort the people by height in descending order and by k in ascending order
//         sort(people.begin(), people.end(), [](const vector<int>& a, const vector<int>& b) {
//             return a[0] > b[0] || (a[0] == b[0] && a[1] < b[1]);
//         });
//         vector<vector<int>> queue;
//         for(const auto& person : people){
//             queue.insert(queue.begin() + person[1], person); // Insert person at the index of k
//         }
//         return queue;
//     }
// };
// int main() { 
//     Solution sol;
//     vector<vector<int>> people = {{7, 0}, {4, 4}, {7, 1}, {5, 0}, {6, 1}, {5, 2}};
//     vector<vector<int>> reconstructedQueue = sol.reconstructQueue(people);
//     cout << "Reconstructed Queue: " << endl;
//     for(const auto& person : reconstructedQueue){
//         cout << "[" << person[0] << ", " << person[1] << "]" << endl;
//     }
//     return 0;
// }
// Q 10 Rotting oranges
// #include<iostream>
// #include<vector>
// #include<queue>
// using namespace std;
//     class Solution {
//     public:
//         int orangesRotting(vector<vector<int>>& grid) {
//             int rows = grid.size();
//             int cols = grid[0].size();
//             queue<pair<int, int>> q; // Queue to store the positions of rotten oranges
//             int freshCount = 0; // Count of fresh oranges
            
//             // Initialize the queue with the positions of rotten oranges and count fresh oranges
//             for(int i=0; i<rows; i++){
//                 for(int j=0; j<cols; j++){
//                     if(grid[i][j] == 2){
//                         q.push({i, j});
//                     } else if(grid[i][j] == 1){
//                         freshCount++;
//                     }
//                 }
//             }
            
//             if(freshCount == 0) return 0; // No fresh oranges to rot
            
//             int minutes = 0;
//             vector<pair<int, int>> directions = {{-1, 0}, {1, 0}, {0, -1}, {0, 1}}; // Up, Down, Left, Right
            
//             while(!q.empty()){
//                 int size = q.size();
//                 bool rottedThisMinute = false;
                
//                 for(int i=0; i<size; i++){
//                     auto current = q.front();
//                     q.pop();
                    
//                     for(const auto& dir : directions){
//                         int newRow = current.first + dir.first;
//                         int newCol = current.second + dir.second;
                        
//                         // Check if the new position is within bounds and has a fresh orange
//                         if(newRow >= 0 && newRow < rows && newCol >= 0 && newCol < cols && grid[newRow][newCol] == 1){
//                             grid[newRow][newCol] = 2; // Mark the orange as rotten
//                             q.push({newRow, newCol}); // Add the new rotten orange to the queue
//                             freshCount--; // Decrease the count of fresh oranges
//                             rottedThisMinute = true;
//                         }
//                     }
//                 }
                
//                 if(rottedThisMinute) minutes++; // Increment minutes only if at least one orange rotted this minute
//             }
            
//             return freshCount == 0 ? minutes : -1; // If there are still fresh oranges left, return -1
//         }
//     };
// int main() {
//     Solution sol;
//     vector<vector<int>> grid = {{2,1,1}, {1,1,0}, {0,1,1}};
//     cout << sol.orangesRotting(grid) << endl; // Output: 4
//     return 0;
// }
// Q 11 open the lock
// #include<iostream>
// #include<vector>
// #include<queue>
// #include<unordered_set>
// using namespace std;
// class Solution {
// public:
//     int openLock(vector<string>& deadends, string target) {
//         unordered_set<string> deadSet(deadends.begin(), deadends.end());
//         if(deadSet.count("0000")) return -1; // Starting point is a deadend
//         queue<pair<string, int>> q; // Pair of (current combination, steps)
//         q.push({"0000", 0});
//         while(!q.empty()){
//             auto current = q.front();
//             q.pop();
//             string combination = current.first;
//             int steps = current.second;
//             if(combination == target) return steps; // Found the target
//             for(int i=0; i<4; i++){
//                 for(int j=-1; j<=1; j+=2){ // Rotate up or down
//                     string newCombination = combination;
//                     newCombination[i] = (combination[i] - '0' + j + 10) % 10 + '0'; // Rotate the wheel
//                     if(!deadSet.count(newCombination)){ // If it's not a deadend
//                         q.push({newCombination, steps + 1});
//                         deadSet.insert(newCombination); // Mark as visited
//                     }
//                 }
//             }
//         }
//         return -1; // Target is unreachable
//     }  
// };
// int main() {
//     Solution sol;
//     vector<string> deadends = {"0201","0101","0102","1212","2002"};
//     string target = "0202";
//     cout << sol.openLock(deadends, target) << endl; // Output: 6
//     return 0;
// }
// Q 12  perfect squares
// #include<iostream>
// #include<vector>
// #include<queue>
// using namespace std;
// class Solution {
// public: 
//     int numSquares(int n) {
//         vector<int> squares;
//         for(int i=1; i*i<=n; i++){
//             squares.push_back(i*i);
//         }
//         queue<pair<int, int>> q; // Pair of (current sum, steps)
//         q.push({0, 0});
//         while(!q.empty()){
//             auto current = q.front();
//             q.pop();
//             int sum = current.first;
//             int steps = current.second;
//             if(sum == n) return steps; // Found the target
//             for(const auto& square : squares){
//                 int newSum = sum + square;
//                 if(newSum > n) break; // No need to continue if the sum exceeds n
//                 q.push({newSum, steps + 1});
//             }
//         }
//         return -1; // Should never reach here for valid input
//     }
// };
// int main() {
//     Solution sol;
//     int n = 12;
//     cout << sol.numSquares(n) << endl; // Output: 3 (4 + 4 + 4)
//     n = 13;
//     cout << sol.numSquares(n) << endl; // Output: 2 (4 + 9)
//     return 0;
// }
// Q 13 silding window maximum
// #include<iostream>
// #include<vector>
// #include<deque>
// using namespace std;
// class Solution {
// public:
//     vector<int> maxSlidingWindow(vector<int>& nums, int k) {
//         vector<int> result;
//         deque<int> dq; // Deque to store indices of elements in the current window
//         for(int i=0; i<nums.size(); i++){
//             // Remove indices that are out of the current window
//             while(!dq.empty() && dq.front() < i - k + 1){
//                 dq.pop_front();
//             }
//             // Remove indices whose corresponding values are less than the current element
//             while(!dq.empty() && nums[dq.back()] < nums[i]){
//                 dq.pop_back();
//             }
//             dq.push_back(i); // Add the current index to the deque
//             if(i >= k - 1){ // Start adding results after the first window is formed
//                 result.push_back(nums[dq.front()]); // The front of the deque is the maximum element in the current window
//             }
//         }
//         return result;
//     }
// };
// int main() {
//     Solution sol;
//     vector<int> nums = {1,3,-1,-3,5,3,6,7};
//     int k = 3;
//     vector<int> maxValues = sol.maxSlidingWindow(nums, k);
//     cout << "Maximum values in each sliding window: ";
//     for(int val : maxValues){
//         cout << val << " ";
//     }
//     cout << endl; // Output: 3 3 5 5 6 7
//     return 0;
// }
// Q 14 top k frequent elements
// #include<iostream>
// #include<vector>
// #include<queue>
// #include<unordered_map>
// using namespace std;
// class Solution {
// public:
//     vector<int> topKFrequent(vector<int>& nums, int k) {
//         unordered_map<int, int> freq; // Map to store frequency of each element
//         for(int num : nums){
//             freq[num]++;
//         }
//         // Min-heap to store the top k elements based on frequency
//         priority_queue<pair<int, int>, vector<pair<int, int>>, greater<pair<int, int>>> minHeap;
//         for(const auto& entry : freq){
//             minHeap.push({entry.second, entry.first}); // Push (frequency, element)
//             if(minHeap.size() > k){
//                 minHeap.pop(); // Remove the least frequent element if we have more than k elements in the heap
//             }
//         }
//         vector<int> result;
//         while(!minHeap.empty()){
//             result.push_back(minHeap.top().second); // Get the element from the heap
//             minHeap.pop();
//         }
//         return result; // Return the top k frequent elements
//     }
// };
// int main() {
//     Solution sol;
//     vector<int> nums = {1,1,1,2,2,3};
//     int k = 2;
//     vector<int> topK = sol.topKFrequent(nums, k);
//     cout << "Top " << k << " frequent elements: ";
//     for(int num : topK){
//         cout << num << " ";
//     }
//     cout << endl; // Output: 1 2
//     return 0;
// }
// Q 15 Task Scheduler
// #include<iostream>
// #include<vector>
// #include<queue>
// #include<unordered_map>
// using namespace std;
// class Solution {
// public:
//     int leastInterval(vector<char>& tasks, int n) {
//         unordered_map<char, int> freq; // Map to store frequency of each task
//         for(char task : tasks){
//             freq[task]++;
//         }
//         // Max-heap to store the tasks based on their frequency
//         priority_queue<pair<int, char>> maxHeap;
//         for(const auto& entry : freq){
//             maxHeap.push({entry.second, entry.first}); // Push (frequency, task)
//         }
//         int time = 0;
//         while(!maxHeap.empty()){
//             vector<pair<int, char>> temp; // Temporary vector to store tasks that are being processed in the current cycle
//             for(int i=0; i<=n; i++){
//                 if(!maxHeap.empty()){
//                     auto current = maxHeap.top();
//                     maxHeap.pop();
//                     temp.push_back(current); // Add the current task to the temporary vector
//                 }
//             }
//             for(auto& task : temp){
//                 if(--task.first > 0){ // Decrease the frequency of the task and check if it still needs to be processed
//                     maxHeap.push(task); // Re-add the task to the heap if it still has remaining instances
//                 }
//             }
//             time += !maxHeap.empty() ? n + 1 : temp.size(); // If there are still tasks left, we need to account for idle time
//         }
//         return time; // Return the total time required to complete all tasks
//     }
// };
// int main() {
//     Solution sol;
//     vector<char> tasks = {'A', 'A', 'A', 'B', 'B', 'B'};
//     int n = 2;
//     cout << sol.leastInterval(tasks, n) << endl; // Output: 8 (A -> B -> idle -> A -> B -> idle -> A -> B)
//     return 0;
// }
// Q 16 shortest path in binary matrix
// #include<iostream>
// #include<vector>
// #include<queue>
// using namespace std;
// class Solution {
// public:
//     int shortestPathBinaryMatrix(vector<vector<int>>& grid) {
//         int n = grid.size();
//         if(grid[0][0] == 1 || grid[n-1][n-1] == 1) return -1; // If start or end is blocked
//         queue<pair<int, int>> q; // Queue to store the positions in the grid
//         q.push({0, 0});
//         vector<vector<int>> directions = {{-1, -1}, {-1, 0}, {-1, 1}, {0, -1}, {0, 1}, {1, -1}, {1, 0}, {1, 1}}; // All 8 possible directions
//         int pathLength = 0;
        
//         while(!q.empty()){
//             int size = q.size(); 
//             pathLength++;
//             for(int i=0; i<size; i++){
//                 auto current = q.front();
//                 q.pop();
//                 int x = current.first;
//                 int y = current.second;
//                 if(x == n-1 && y == n-1) return pathLength; // Reached the end
//                 for(const auto& dir : directions){
//                     int newX = x + dir[0];
//                     int newY = y + dir[1];
//                     // Check if the new position is within bounds and not blocked
//                     if(newX >= 0 && newX < n && newY >= 0 && newY < n && grid[newX][newY] == 0){
//                         grid[newX][newY] = 1; // Mark as visited
//                         q.push({newX, newY}); // Add the new position to the queue
//                     }
//                 }
//             }
//         }
//         return -1; // No path found
//     }
// };
// int main() {
//     Solution sol;
//     vector<vector<int>> grid = {{0,1},{1,0}};
//     cout << sol.shortestPathBinaryMatrix(grid) << endl; // Output: 2 (0 -> 1)
//     grid = {{0,0,0},{1,1,0},{1,1,0}};
//     cout << sol.shortestPathBinaryMatrix(grid) << endl; // Output: 4 (0 -> 0 -> 0 -> 0)
//     grid = {{1,0,0},{1,1,0},{1,1,0}};
//     cout << sol.shortestPathBinaryMatrix(grid) << endl; // Output: -1 (No path)
//     return 0;
// }
// Q 17 word ladder
// #include<iostream>
// #include<vector>
// #include<queue>
// #include<unordered_set>
// using namespace std;
// class Solution {
// public:
//     int ladderLength(string beginWord, string endWord, vector<string>& wordList) {
//         unordered_set<string> wordSet(wordList.begin(), wordList.end());
//         if(!wordSet.count(endWord)) return 0; // End word is not in the list
//         queue<pair<string, int>> q; // Pair of (current word, ladder length)
//         q.push({beginWord, 1});
        
//         while(!q.empty()){
//             auto current = q.front();
//             q.pop();
//             string word = current.first;
//             int length = current.second;
//             if(word == endWord) return length; // Found the end word
            
//             for(int i=0; i<word.size(); i++){
//                 string newWord = word;
//                 for(char c='a'; c<='z'; c++){
//                     newWord[i] = c; // Change one character at a time
//                     if(wordSet.count(newWord)){ // If the new word is in the set
//                         q.push({newWord, length + 1}); // Add it to the queue with incremented ladder length
//                         wordSet.erase(newWord); // Remove from set to prevent cycles
//                     }
//                 }
//             }
//         }
//         return 0; // No transformation found
//     }
// };
// int main() {
//     Solution sol;
//     string beginWord = "hit";
//     string endWord = "cog";
//     vector<string> wordList = {"hot","dot","dog","lot","log","cog"};
//     cout << sol.ladderLength(beginWord, endWord, wordList) << endl; // Output: 5 (hit -> hot -> dot -> dog -> cog)
//     return 0;
// }
// q 18 minimum cost to make path.
// #include<iostream>
// #include<vector>
// #include<queue>
// #include<climits>
// using namespace std;
// class Solution {
// public:
//     int minCost(vector<vector<int>>& grid) {
//         int rows = grid.size();
//         int cols = grid[0].size();
//         vector<vector<int>> directions = {{0, 1}, {0, -1}, {1, 0}, {-1, 0}}; // Right, Left, Down, Up
//         vector<vector<int>> cost(rows, vector<int>(cols, INT_MAX)); // Cost to reach each cell
//         cost[0][0] = 0; // Starting point has zero cost
//         queue<pair<int, int>> q; // Queue to store the positions in the grid
//         q.push({0, 0});
        
//         while(!q.empty()){
//             auto current = q.front();
//             q.pop();
//             int x = current.first;
//             int y = current.second;
//             for(int i=0; i<4; i++){
//                 int newX = x + directions[i][0];
//                 int newY = y + directions[i][1];
//                 if(newX >= 0 && newX < rows && newY >= 0 && newY < cols){
//                     int newCost = cost[x][y] + (grid[x][y] == i + 1 ? 0 : 1); // If the direction matches the cell value, no additional cost
//                     if(newCost < cost[newX][newY]){
//                         cost[newX][newY] = newCost; // Update the cost to reach the new cell
//                         q.push({newX, newY}); // Add the new position to the queue
//                     }
//                 }
//             }
//         }
//         return cost[rows - 1][cols - 1]; // Return the minimum cost to reach the bottom-right corner
//     }
// };
// int main() {
//     Solution sol;
//     vector<vector<int>> grid = {{1,1,3},{3,2,2},{1,1,4}};
//     cout << sol.minCost(grid) << endl; // Output: 0 (Right -> Right -> Down -> Down)
//     grid = {{1,2,3},{3,2,1},{1,1,4}};
//     cout << sol.minCost(grid) << endl; // Output: 1 (Right -> Down -> Down -> Right)
//     return 0;
// }