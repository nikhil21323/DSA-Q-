// Q1 Valid Anagram
// #include<iostream>
// #include<string>
// #include<algorithm>
// using namespace std;
// bool isAnagram(string s,string t){
//     sort(s.begin(),s.end());
//     sort(t.begin(),t.end());
//     if(s == t){
//         return true;
//     }else{
//         return false;
//     }
// }
// int main(){
//     string s = "rat";
//     string t = "car";
//     cout << isAnagram(s,t) << " " << endl;
//     return 0;
// }
// Reverse only Letter;
// #include<iostream>
// #include<string>
// #include<cctype>
// using namespace std;
// string reversr(string s){
//     int i = 0;
//     int h = s.size()-1;
//     while(i < h){
//         if(isalpha(s[i]) && isalpha(s[h])){
//             swap(s[i],s[h]);
//             i++;
//             h--;
//         }else if(!isalpha(s[i])){
//             i++;
//         }else{
//             h--;
//         }
//     }
//     return s;
// }
// int main(){
//     string s = "a-bc-def-g=ij";
//     cout << reversr(s)<< endl;
//     return 0;
// }

// 2Longest common Prefix
// #include<iostream>
// #include<string>
// #include<vector>
// using namespace std;
// string longestcomamprifix(vector<string> & strs){
//     string ans;
//     int i = 0;
//     while(true){
//         char curr_ch = 0;
//         for(auto str:strs){
//            if(i >= str.size()){
//             curr_ch = 0;
//             break;
//            }
//            if(curr_ch == 0){
//             curr_ch = str[i];
//            }
//            else if(str[i] != curr_ch){
//             curr_ch = 0;
//             break;
//            }
//         }
//         if(curr_ch == 0){
//             break;
//         }
//         ans.push_back(curr_ch);
//         i++;
//     }
//     return ans;
// }
// int main(){
//     vector<string> strs = {"flower","flow","flight"};
//     cout << "longest comman perfix: " << longestcomamprifix(strs)<< endl;
//     return 0;
// }
// Q 3Reverse Vowels of String 
// #include<iostream>
// #include<string>
// #include<climits>
// using namespace std;
// bool isVOwel(char ch){
//     ch = tolower(ch);
//     return ch == 'a' || ch == 'e' || ch == 'i'|| ch == 'o'|| ch == 'u';
// }
// string reverseVowel(string s){
//     int i = 0;
//     int h = s.size()-1;
//     while(i < h){
//         if(isVOwel(s[i]) && isVOwel(s[h])){
//             swap(s[i],s[h]);
//             i++;
//             h--;
//         } else if(!isVOwel(s[i])){
//             i++;
//         }else{
//             h--;
//         }
//     }
//     return s;
// }
// int main(){
//     string s = "nikhol";
//     cout << "Reversed Vowels: " << reverseVowel(s)<<endl;
//     return 0;
// }
// 4Reorganize stinrg 
// #include<iostream>
// #include<string>
// #include<climits>
// using namespace std;
// string reorgnizereString(string s){
//     int hash[26] = {0};
//     for(int i = 0; i<s.size(); i++){
//         hash[s[i] - 'a']++;
//     }
//     char max_freq_char;
//     int max_freq = INT_MIN;
//     for(int i = 0; i<26; i++){
//         if(hash[i] > max_freq){
//         max_freq = hash[i];
//         max_freq_char = i + 'a';
//     }
// }
// int index = 0;
//  while(max_freq > 0 && index < s.size()){
//     s[index] = max_freq_char;
//     max_freq --;
//  index += 2;
//  }
//  if(max_freq != 0){
//     return "";
//  }
//  hash[max_freq_char - 'a'] = 0;
//  for(int i = 0; i< 26;i++){
//     while(hash[i] >0){
//     if(index >= s.size()) index = 1;
//     s[index] = i+'a';
//     hash[i]--;
//     index += 2;
//     }
//  }
//  return s;
// }
// int main(){
//     string s = "aab";
//     cout << reorgnizereString(s);
//     return 0;
// }
// 5group Anagrams;
// #include<iostream>
// #include<vector>
// #include<string>
// #include<map>
// #include<algorithm>
// using namespace std;
// vector<vector<string>> groupAnagram(vector<string> & strs) {
// map <string,vector<string>>mp;
// for(auto str : strs){
//     string s = str;
//     sort(s.begin(),s.end());
//     mp[s].push_back(str);
// }
// vector<vector<string>>ans;
// for(auto it = mp.begin();it != mp.end();it++){
//     ans.push_back(it->second);
// }
// return ans;
// }
// int main(){
//     vector<string> words = {"eat","tan","ate","nat","bat"};
//     vector<vector<string >> result = groupAnagram(words);
//     cout << "[\n";
//     for(auto group : result){
//         cout << "[";
//          for(auto word : group){
//             cout << word << " ";
//          }
//          cout << "]\n";
//     }
//     cout << "]\n";
//     return 0;
    
// }

// 6Longest Palindromice substring
// #include<iostream>
// #include<string>
// using namespace std;
// bool isPalindrome(string & s,int start,int end){
//     while(start < end){
//        if(s[start] != s[end]){
//         return false;
//        }
//        start++;
//        end--;
//     }
//     return true;
// }
// string longestPaildream(string s){
//     string ans = "";
//     for(int i = 0;i<s.size();i++){
//         for(int j =i;j<s.size();j++){
//   if(isPalindrome(s,i,j)){
//     string t = s.substr(i,j-i+1);
//     ans = (t.size() > ans.size()) ? t : ans;
//   }
//         }
//     }
//     return ans;
// }
// int main(){
//     string s = "babad";
//     cout << "longest Paidrome sub string: " << longestPaildream(s) << endl;
//     return 0;
// }
// // 7find the index of first occurene in a string 
// #include<iostream>
// #include<string>
// using namespace std;

// int strst(string haystack, string needle){
//     int n = haystack.size();
//     int m = needle.size();

//     // edge case
//     if(m == 0) return 0;

//     for(int i = 0; i <= n - m; i++){
//         for(int j = 0; j < m; j++){
//             if(needle[j] != haystack[i + j]){
//                 break;
//             }
//             if(j == m - 1){
//                 return i;
//             }
//         }
//     }
//     return -1;
// }

// int main(){
//     string haystack = "hello";
//     string needle = "ll";   // empty string
//     cout << strst(haystack, needle) << endl;
//     return 0;
// }
// 8String TO integet(atoi)
// #include<iostream>
// #include<string>
// #include<cctype>
// using namespace std;
// int myAtoi(string s){
//     int num = 0;
//     int i = 0;
//     int sing = 1;
//     while(i < s.size() && s[i] == ' '){
//        i++;
//     }
//     if(i < s.size() && (s[i] == '-' || s[i] == '+')){
//         sing = (s[i] == '+') ? 1: -1;
//         ++i;
//     }
//     while(i < s.size() && isdigit(s[i])){
//         num = num*10+(s[i]-'0');
//         ++i;
//     }
//     return num*sing;
// }
// int main(){
//     string s = "-42";
//     cout << myAtoi(s)<<endl;
//     return 0;
// }
// 9 string Compression
// #include<iostream>
// #include<vector>
// #include<algorithm>
// using namespace std;

// int comprse(vector<char> &s){
//     int index = 0;
//     int count = 1;
//     char prev = s[0];

//     for(int i = 1; i < s.size(); i++){
//         if(s[i] == prev){
//             count++;
//         }else{
//             s[index++] = prev;

//             if(count > 1){
//                 int start = index;
//                 while(count){
//                     s[index++] = (count % 10) + '0';
//                     count /= 10;
//                 }
//                 reverse(s.begin() + start, s.begin() + index);
//             }

//             prev = s[i];
//             count = 1;
//         }
//     }

//     // last group
//     s[index++] = prev;
//     if(count > 1){
//         int start = index;
//         while(count){
//             s[index++] = (count % 10) + '0';
//             count /= 10;
//         }
//         reverse(s.begin() + start, s.begin() + index);
//     }

//     return index;
// }

// int main(){
//     vector<char> s = {'a','a','b','b','c','c','c'};
//     int newLength = comprse(s);
//     cout << "compressend string: ";
//     for(int i = 0;i<newLength;i++){
//         cout << s[i];
//     }
//     cout << endl;
//     cout <#< "new length: "<< newLength << endl;
//     return 0;
// }

//  10 Q integer in to romans
// #include<iostream>
// #include<string>
// using namespace std;
// string intoRomman(int num){
//      string romanssymbol[] = {"M","CM","D","CD","C","XC","L","XL","X","IX","V","IV","I"};
//      int values[] = {1000,900,500,400,100,90,50,40,10,9,5,4,1};
//      string ans = "";
//      for(int i = 0;i<13;i++){
//         while(num >= values[i]){
//             ans += romanssymbol[i];
//             num -= values[i];
//         }
//      }
//      return ans;
// }
// int main(){
//     int num;
//     cout << "enter a number: ";
//     cin >>num;
//     string result = intoRomman(num);
//     cout << "ROMAN NUMBER: " << result << endl;
//     return 0;
// }
// Q 11 zig zag conversion
// #include<iostream>
// #include<vector>
// #include<string>
// using namespace std;
// string convert(string s,int numsRows){
//     if(numsRows == 1) return s;
//     vector<string> zizag(numsRows);
//     int i = 0;
//     int row = 0;
//     bool direction = 1;
//     while(true){
//     if(direction){
//     while(row < numsRows && i < s.size()){
//         zizag[row++].push_back(s[i++]);
//     }
//     row = numsRows -2;
// }
// else{
//     while(row > 0 && i <s.size()){
//         zizag[row--].push_back(s[i++]);
//     }
//     row = 1;
// }
// if(i >= s.size()) break;
// direction = !direction;
// }
// string ans = "";
// for(int i = 0;i<zizag.size();i++){
//     ans += zizag[i];
// }
// return ans;
// }
// int main(){
//     string s = "PAYPALISHIRING";
//     int numRows = 3;
//     string result = convert(s,numRows);
//     cout << "convert string " << result <<endl;
//     return 0;
// }
// 12  Q Largest number
// #include<iostream>
// #include<vector>
// #include<string>
// #include<algorithm>
// using namespace std;
// static bool mycomp(string a,string b){
//     string t1 = a+b;
//     string t2  = b+a;
//     return t1 > t2;
// }
// string largestelement(vector<int>&nums){
//     vector<string>snums;
//     for(auto n : nums){
//         snums.push_back(to_string(n));
//     }
//     sort(snums.begin(),snums.end(),mycomp);
//     if(snums[0] == "0") return "0";
//     string ans = "";
//     for(auto str : snums){
//         ans += str;
//     }
//     return ans;
// }
// int main(){
//     vector<int> nums = {3,30,34,5,9};
//     cout << largestelement(nums)<<endl;
//    return 0;
// }
//  13 Q minimun Time different 
// #include<iostream>
// #include<string>
// #include<algorithm>
// #include<vector>
// #include<limits.h>
// using namespace std;
// int convertmin(string & time){
//     int hr = stoi(time.substr(0,2));
//     int min = stoi(time.substr(3,2));
//     return 60* hr + min;
// }
// int findmindiff(vector<string> & timePoint){
//     vector<int>mins;
//     for(auto & time : timePoint){
//         mins.push_back(convertmin(time));
//     }
//     sort (mins.begin(),mins.end());
//     int ans = INT_MAX;
//     for(int i = 0;i<mins.size()-1;++i){
//         ans = min(ans,mins[i+1]-mins[i]);
//     }
//     int lastdiff = 1440 - mins.back() + mins.front();
//     ans = min(ans,lastdiff);
//     return ans;
// }
// int main(){
//     vector<string>timepoint = {"23:59","00:00","12:30"};
//     cout << "MINUM TIME DIFFERENT " << findmindiff(timepoint) << " minut: " << endl;
//     return 0;
// }
//  Q 14.check if a string is a palindrome
// #include<iostream>
// #include<cstring>
// using namespace std;
// bool cheakpaindrome(char arr[],int n){
//     int len = strlen(arr);
//     int i = 0;
//     int j = len-1;
//     while(i < j){
//         if(arr[i] == arr[j]){
//             i++;
//             j--;
//         }else{
//             return false;
//         }
//     }
//     return true;
// }
// int main(){
//     char arr[100];
//     int n = 100;
//     cout << "enter the string: " << endl;
//     cin>>arr;
//     bool ans = cheakpaindrome(arr,n);
//     if(ans == true){
//         cout << "string is palindrome " << endl;
//     }else{
//         cout << "string is not palindrome " << endl;
//     }
//     return 0;
// }
// Q 15 count vowels and consonants
// #include<iostream>
// #include<string>
// using namespace std;
// void countVowelandcon(string s){
//     int vowel = 0;
//     int constant = 0;
//     for(int i = 0;i<s.size();i++){
//         char ch = tolower(s[i]);
//         if(ch == 'a' || ch == 'e' || ch == 'i' || ch == 'o'|| ch == 'u'){
//             vowel++;
//         }else if(ch >= 'a' && ch <= 'z'){
//             constant ++;
//         }
//     }
//     cout << "vowel count is: " << vowel << endl;
//     cout << "constnat count is " << constant << endl;
// }
// int main(){
//     string s;
//     cout << "entet the string; " << endl;
//     cin >> s;
//     countVowelandcon(s);
//     return 0;
// }
// Q 16 find duplicate caracter in string 
// #include<iostream>
// using namespace std;
// int main(){
//     string s;
//     cout << "enter the string: " << endl;
//     cin>> s;
//     int freq [256] = {0};
//     for(int i = 0;i<s.length();i++){
//         freq[s[i]]++;
//     }
//     cout << "duplicate character are : \n";
//     for(int i = 0;i<256;i++){
//         if(freq[i] > 1){
//             cout <<(char)i << "-> " << freq[i] << endl;
//         }
//     }
//     return 0;
// }
// Q 17 cheak if two string are anagrams;
// #include<iostream>
// #include<string>
// #include<algorithm>
// using namespace std;
// bool isAnagram(string s1,string s2){
//     if(s1.length() != s2.length()){
//         return false;
//     }
// sort(s1.begin(),s1.end());
// sort(s2.begin(),s2.end());
// return s1 == s2;
// }
// int main(){
//     string s1 = "listen";
//     string s2 = "silent";
//     if(isAnagram(s1,s2)){
//         cout <<"string are anagram " << endl;
//     }else{
//         cout << "string are not anagram " << endl;
//     }
//     return 0;
// }
// 18 Q find the first non -repeating character;
// #include<iostream>
// #include<string>
// using namespace std;
// int main(){
//     string s = "aabbcdde";
//     int freq[256] = {0};
//     for(char ch : s){
//         freq[ch]++;
//     }
//     for(char ch : s){
//         if(freq[ch] == 1){
//             cout << "first non - repating character: " << ch;
//             return 0;
//         }
//     }
//     cout << "no non - repeating character found: ";
//     return 0;
// }
// Q 19 find the most frequent character
// #include<iostream>
// #include<string>
// using namespace std;
// int main(){
//      string s = "aabbbbccdd";
//      int freq [256] = {0};
//       char ans ;
//        int maxfreq = 0;
//      for(char ch : s){
//         freq[ch]++;
//      if(freq[ch] > maxfreq){
//         maxfreq = freq[ch];
//         ans = ch;
//      }
//      }
//      cout << "most frequent character: " << ans << endl;
//       cout << "Total frequency: " << maxfreq << endl;
//      return 0; 
// }
//  Q 20check if a string is a rotation of another
// #include<iostream>
// using namespace std;
// int main(){
//     string s1 = "abcd";
//     string s2 = "cdab";
//     if(s1.length()!= s2.length()){
//         cout << "not a rotation: ";
//         return 0;
//     }
//     string temp = s1+s2;
//     if(temp.find(s2) != string :: npos)
//     cout << "Rotation: ";
//     else
//     cout << "NOT A RATATION: ";
//     return 0;
// }
// Q 21 remove all spaces or special character
// #include<iostream>
// using namespace std;
// int main(){
//     string s = "he@llo# wo&rld ! 123";
//     string result = "";
//     for(char ch : s){
//         if(isalnum(ch)){
//             result += ch;
//         }
//         cout<< result;
//     }
//     return 0;
// }
// Q 22 Reverse each word in a sentence;
// #include<iostream>
// #include<algorithm>
// using namespace std;
// int main(){
//     string s = "hello  world from cpp";
//     int start = 0;
//     for(int i = 0;i<s.length();i++){
//         if(i == s.length() || s[i] == ' '){
//             reverse(s.begin() + start, s.begin() + i);
//             start= i+1;
//         }
//     }
//     cout << s;
//     return 0;
// }
//  Q 23 check if a stirng contains only digits;
//  #include<iostream>
//  #include<cctype>
//  using namespace std;
//  bool onlyDigits(string s){
//     if(s.length() == 0)return false;
//     for(char ch : s){
//         if(!isdigit(ch)){
//             return false;
//         }
//     }
//      return true;
//  }
//  int main(){
//     string s = "12345o";
//     if(onlyDigits(s))
//     cout << "contains only digits";
//     else
//     cout << "contains non digit charactess";
//     return 0;
//  }
// Q 24 string compression
// #include<iostream>
// using namespace std;
// int main(){
//     string s = "aaabb";
//     string result = "";
//     int count = 0;
//     for(int i = 0;i<=s.length();i++){
//         if(i <s.length() && s[i] == s[i-1]){
//             count++;
//         }
//         else{
//             result += s[i-1];
//             result += to_string(count);
//             count = 1;
//         }
//     }
//     cout << result;
//     return 0;
// }
// Q 25 Longest substring without repeating character
// #include<iostream>
// #include<unordered_map>
// using namespace std;
// int main(){
//     string s = "abcabccb";
//     unordered_map<char,int>lastindex;
//     int start = 0;
//     int maxlen = 0;
//     for(int end = 0; end<s.length();end++){
//         char ch = s[end];
//         if(lastindex.count(ch) && lastindex[ch] >= start){
//             start = lastindex[ch]+1;
//         }
//         lastindex[ch] = end;
//         maxlen = max(maxlen,end-start+1);
//     }
//     cout << "longest length: " << maxlen;
//     return 0;
// }
// Q 26  count words in a string
// #include<iostream>
// using namespace std;

// int main(){
//     string s = "hello world form c++";
//     int count = 0;
//     bool inword = false;

//     for(char ch : s){
//         if(ch != ' ' && !inword){
//             count++;
//             inword = true;
//         } 
//         else if(ch == ' '){
//             inword = false;
//         }
//     }

//     cout << "wordcount " << count;
//     return 0;
// }
//  Q 27 Patten matching (KMP/ROBIN-KARP);
// #include<iostream>
// using namespace std;

// void patternMatch(string text,string pattern){
//     int n = text.length();
//     int m = pattern.length();

//     for(int i = 0; i <= n - m; i++){
//         int j;
//         for(j = 0; j < m; j++){   // ✅ no 'int' here
//             if(text[i + j] != pattern[j])
//                 break;
//         }
//         if(j == m)
//             cout << "pattern found at index " << i << endl;
//     }
// }

// int main(){
//     string text = "ababcabcab";
//     string pattern = "abc";
//     patternMatch(text, pattern);
//     return 0;
// }

//  Q 28 string permulations;
// #include<iostream>
// #include<algorithm>
// using namespace std;
// void permute(string s ,int l , int r){
//     if( l == r){
//         cout << s << endl;
//         return;
//     }
//     for(int i = 1;i<=r;i++){
//         swap(s[i],s[l]);
//         permute(s,l+1,r);
//         swap(s[l],s[i]);
//     }
// }
// int main(){
    
//         string s = "abc";
//         permute(s,0,s.length()-1);
//         return 0;
//     }
// Q 29 Edit anagram
// #include<iostream>
// #include<string>
// using namespace std;
// int mindEditTOAnayam(string s1,string s2){
//     int freq[26] = {0};
//     for(char c: s1){
//       freq [c-'a']++;
//       for(char c: s2)
//       freq[c-'a']--;
//       int edits = 0;
//       for(int i = 0;i<26;i++){
//         edits += abs(freq[i]);
//       }
//       return edits;
//     }
// }
// int main(){
//     string s1 = "bcadeh";
//     string s2 = "hed";
//     cout<< mindEditTOAnayam(s1,s2);
// }

//  Q 30 decode encoded string
// #include<iostream>
// #include<stack>
// #include<cctype>
// using namespace std;

// string decodestring(string s){
//     stack<int> numstack;
//     stack<string> strStack;

//     string curr = "";
//     int num = 0;

//     for(char c : s){
//         if(isdigit(c)){
//             num = num * 10 + (c - '0');
//         }
//         else if(c == '['){
//             numstack.push(num);
//             strStack.push(curr);
//             num = 0;
//             curr = "";
//         }
//         else if(c == ']'){
//             int repeat = numstack.top();
//             numstack.pop();

//             string temp = curr;
//             curr = strStack.top();
//             strStack.pop();

//             while(repeat--){
//                 curr += temp;
//             }
//         }
//         else{
//             curr += c;
//         }
//     }
//     return curr;
// }

// int main(){
//     string s = "3[92[c]]";
//     cout << decodestring(s);
//     return 0;
// }
// Q 31 valid paretheses 
// #include<iostream>
// #include<stack>
// using namespace std;
//  bool isValid(string s) {
//         stack<char> st;
//         for(int i = 0;i<s.length();i++){
//             char ch = s[i];

//             if(ch == '(' || ch == '[' || ch == '{'){
//                 st.push(ch);
//             }
//             else{
//                 if(ch == ')' && !st.empty() && st.top() == '('){
//                     st.pop();
//                 }
//                 else if(ch == ']' && !st.empty() && st.top() == '['){
//                     st.pop();
//                 }
//                 else if(ch == '}' && !st.empty() && st.top() == '{'){
//                     st.pop();
//                 }
//                 else{
//                     return false;
//                 }
//             }
//         }
//         if(st.size() == 0){
//             return true;
//         }else{
//             return false;
//         }
//     }
// int main(){
//     string s = "()[]{}";
//     cout << isValid(s);
// }