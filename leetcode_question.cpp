//Q14 longest common prefix
// Example 1:

// Input: strs = ["flower","flow","flight"]
// Output: "fl"
class Solution {
public:
    string longestCommonPrefix(vector<string>& strs) {
        string ans="";
        sort(strs.begin(),strs.end());
        int n=strs.size();
        string first = strs[0] , last = strs[n-1];
        for(int i=0 ; i< min(first.size(),last.size()) ; i++){
            if(first[i]==last[i]){
                ans += first[i];
            }else{
                return ans;
            }
        }
        return ans;
    }
};



//1480. Running Sum of 1d Array
// Example 1:

// Input: nums = [1,2,3,4]
// Output: [1,3,6,10]
// Explanation: Running sum is obtained as follows: [1, 1+2, 1+2+3, 1+2+3+4].
class Solution {
public:
    vector<int> runningSum(vector<int>& nums) {
        for(int i=1 ; i<nums.size() ; i++){
            nums[i]+=nums[i-1];
        }
        return nums;
    }
};


//26. Remove Duplicates from Sorted Array
// Example 1:

// Input: nums = [1,1,2]
// Output: 2, nums = [1,2,_]
// Explanation: Your function should return k = 2, with the first two elements of nums being 1 and 2 respectively.
// It does not matter what you leave beyond the returned k (hence they are underscores).
class Solution {
public:
    int removeDuplicates(vector<int>& nums) {
        int k=1;
        if (nums.empty()){
            return 0;
        }

        for(int i=0 ; i<nums.size() ; i++){
            if (nums[i] != nums[k-1]){
                nums[k] = nums[i];
                k++;
            }
        }
        return k;
    }
};



//344. Reverse String
// Example 1:

// Input: s = ["h","e","l","l","o"]
// Output: ["o","l","l","e","h"]
class Solution {
public:
    void reverseString(vector<char>& s) {
        int left = 0;
        int right = s.size()-1;

        while(left<=right){
            swap(s[left],s[right]);
            left++;
            right--;
        }
        
    }
};


//709. To Lower Case
// Example 1:

// Input: s = "Hello"
// Output: "hello"
class Solution {
public:
    string toLowerCase(string s) {
        string result = "";
        for(char ch : s){
            if(ch>=65 && ch<=90){
                result += char(ch+32);
            }else{
                result += ch;
            }
        }
        return result;
    }
};



//1108. Defanging an IP Address
// Example 1:

// Input: address = "1.1.1.1"
// Output: "1[.]1[.]1[.]1"
class Solution {
public:
    string defangIPaddr(string address) {
        string result;
        for(char c : address){
            if (c== '.'){
                result += "[.]";
            }else{
                result += c;
            }
        }
        return result;
    }
};




//58. Length of last word
// Example 1:

// Input: s = "Hello World"
// Output: 5
// Explanation: The last word is "World" with length 5.
class Solution {
public:
    int lengthOfLastWord(string s) {
        int i = s.length() - 1;
        int len = 0;

        while (i >= 0 && s[i] == ' ') {
            i--;
        }

        while (i >= 0 && s[i] != ' ') {
            len++;
            i--;
        }

        return len;
    }
};



//415. Add Strings
// Example 1:

// Input: num1 = "11", num2 = "123"
// Output: "134"
class Solution {
public:
    string addStrings(string num1, string num2) {
        int i = num1.size() - 1;
        int j = num2.size() - 1;
        int carry = 0;

        string ans = "";

        while(i >= 0 || j >= 0 || carry) {

            int a = 0;
            int b = 0;

            if(i >= 0)
                a = num1[i] - '0';

            if(j >= 0)
                b = num2[j] - '0';

            int sum = a + b + carry;

            ans += (sum % 10) + '0';

            carry = sum / 10;

            i--;
            j--;
        }

        reverse(ans.begin(), ans.end());

        return ans;
    }
};


//836. Rectangle Overlap
//Example 1:

// Input: rec1 = [0,0,2,2], rec2 = [1,1,3,3]
// Output: true
class Solution {
public:
    bool isRectangleOverlap(vector<int>& rec1, vector<int>& rec2) {
        if(rec1[0]< rec2[2] && rec2[0]< rec1[2] &&
               rec1[1] < rec2[3] && rec2[1] < rec1[3]){
                return true;
        }
        return false;
    }
};



//88. Merge Sorted Array
// Example 1:
// Input: nums1 = [1,2,3,0,0,0], m = 3, nums2 = [2,5,6], n = 3
// Output: [1,2,2,3,5,6]
// Explanation: The arrays we are merging are [1,2,3] and [2,5,6].
// The result of the merge is [1,2,2,3,5,6] with the underlined elements coming from nums1.
class Solution {
public:
    void merge(vector<int>& nums1, int m, vector<int>& nums2, int n) {
        int midx = m - 1;
        int nidx = n - 1;
        int right = m + n - 1;

        while (nidx >= 0) {
            if (midx >= 0 && nums1[midx] > nums2[nidx]) {
                nums1[right] = nums1[midx];
                midx--;
            } else {
                nums1[right] = nums2[nidx];
                nidx--;
            }
            right--;
        }        
    }
};



//747. Largest Number At Least Twice of Others
// Example 1:
// Input: nums = [3,6,1,0]
// Output: 1
// Explanation: 6 is the largest integer.
// For every other number in the array x, 6 is at least twice as big as x.
// The index of value 6 is 1, so we return 1.
class Solution {
public:
    int dominantIndex(vector<int>& nums) {
        for (int i=0 ; i<nums.size() ; i++){
            int count=0;
            for (int j=0 ; j<nums.size() ; j++){
                if(nums[i]>=2*nums[j] || i==j){
                    count++;
                    if(count==nums.size()){
                        return i;
                    }
                }
            }
        }
        return -1;
    }
};



//67. Add Binary
// Example 1:

// Input: a = "11", b = "1"
// Output: "100"
class Solution {
 public:
  string addBinary(string a, string b) {
    string ans;
    int carry = 0;
    int i = a.length() - 1;
    int j = b.length() - 1;

    while (i >= 0 || j >= 0 || carry) {
      if (i >= 0)
        carry += a[i--] - '0';
      if (j >= 0)
        carry += b[j--] - '0';
      ans += carry % 2 + '0';
      carry /= 2;
    }

    reverse(begin(ans), end(ans));
    return ans;
  }
};



//69. 69. Sqrt(x)
// Example 1:

// Input: x = 8
// Output: 2
// Explanation: The square root of 8 is 2.82842..., and since we round it down to the nearest integer, 2 is returned.
class Solution {
public:
    int mySqrt(int x) {
        if(x==0 || x==1){
            return x;
        }
        int left=0;
        int right=x;
        int ans=0;

        while(left<=right){
            int mid=left+(right-left)/2;
            if(mid<=x/mid){
                ans=mid;
                left=mid+1;
            }else{
                right=mid-1;
            }
        }
        return ans;
    }
};



//367. Valid Perfect Square
// Example 1:
// Input: num = 16
// Output: true
// Explanation: We return true because 4 * 4 = 16 and 4 is an integer.
class Solution {
public:
    bool isPerfectSquare(int num) {
        if (num == 0) return false;
        int left = 1, right = num;
        while (left <= right) {
            int mid = left + (right - left) / 2;
            if (mid == num / mid && num % mid == 0) {
                return true;
            } else if (mid < num / mid) {
                left = mid + 1;
            } else {
                right = mid - 1;
            }
        }
        return false;
    }
};



//51. N-Queens
// Example 1:
// Input: n = 4
// Output: [[".Q..","...Q","Q...","..Q."],["..Q.","Q...","...Q",".Q.."]]
// Explanation: There exist two distinct solutions to the 4-queens puzzle as shown above
class Solution {
public:

    bool isSafe(vector<string>& board, int row, int col, int n) {

        // Check column
        for (int i = 0; i < row; i++) {
            if (board[i][col] == 'Q') {
                return false;
            }
        }

        // Check left diagonal
        for (int i = row - 1, j = col - 1;
             i >= 0 && j >= 0;
             i--, j--) {

            if (board[i][j] == 'Q') {
                return false;
            }
        }

        // Check right diagonal
        for (int i = row - 1, j = col + 1;
             i >= 0 && j < n;
             i--, j++) {

            if (board[i][j] == 'Q') {
                return false;
            }
        }

        return true;
    }

    void solveNQueen(vector<string>& board, int row,
                     int n, vector<vector<string>>& ans) {

        // If all rows are completed
        if (row == n) {
            ans.push_back(board);
            return;
        }

        // Try every column
        for (int col = 0; col < n; col++) {

            if (isSafe(board, row, col, n)) {

                // Place queen
                board[row][col] = 'Q';

                // Move to next row
                solveNQueen(board, row + 1, n, ans);

                // Backtracking
                board[row][col] = '.';
            }
        }
    }

    vector<vector<string>> solveNQueens(int n) {

        vector<vector<string>> ans;

        vector<string> board(n, string(n, '.'));

        solveNQueen(board, 0, n, ans);

        return ans;
    }
};




//83. Remove Duplicates from Sorted List
//Example 1:
// Input: head = [1,1,2]
// Output: [1,2]
/**
 * Definition for singly-linked list.
 * struct ListNode {
 *     int val;
 *     ListNode *next;
 *     ListNode() : val(0), next(nullptr) {}
 *     ListNode(int x) : val(x), next(nullptr) {}
 *     ListNode(int x, ListNode *next) : val(x), next(next) {}
 * };
 */
class Solution {
public:
    ListNode* deleteDuplicates(ListNode* head) {
        if(head==NULL || head->next==NULL) return head;
        vector<int> ans;
        ListNode *temp=head;
        while(temp){
            if(ans.empty() ||ans.back()!=temp->val) ans.push_back(temp->val);
            temp=temp->next;
        }
        int i=0;
        temp=head;
        ListNode *p=NULL;
        while(i<ans.size()){
            temp->val=ans[i];
            i++;
            p=temp;
            temp=temp->next;
        }
        p->next=NULL;
        return head;
    }
};






// 20. Valid Parentheses
// Example 1:
// Input: s = "([])"
// Output: true

// Example 2:
// Input: s = "([)]"
// Output: false
class Solution {
public:
    bool isValid(string s) {
        stack<char>st;
        for(char ch:s){
            if(ch=='(' || ch=='[' || ch=='{' ){
                st.push(ch);
            }
            else{
                if(st.empty()){
                    return false;
                }
                else{
                char top=st.top();
                st.pop();
                if(ch==')' && top!='('){
                    return false;
                }
                if(ch==']' && top!='['){
                    return false;
                }
                if(ch=='}' && top!='{'){
                    return false;
                }
                }
            }
        }
        return st.empty();
    }
};



//832. Flipping an Image
// Example 1:
// Input: image = [[1,1,0],[1,0,1],[0,0,0]]
// Output: [[1,0,0],[0,1,0],[1,1,1]]
// Explanation: First reverse each row: [[0,1,1],[1,0,1],[0,0,0]].
// Then, invert the image: [[1,0,0],[0,1,0],[1,1,1]]
class Solution {
public:
    vector<vector<int>> flipAndInvertImage(vector<vector<int>>& image) {
    for(auto &row:image){
        reverse(row.begin(),row.end());
        for(auto &x:row){
            x=1-x;
        }
    }
    return image;
    }
};



//1572. Matrix Diagonal Sum
// Example 1:
// Input: mat = [[1,2,3],[4,5,6],[7,8,9]]
// Output: 25
// Explanation: Diagonals sum: 1 + 5 + 9 + 3
class Solution {
public:
    int diagonalSum(vector<vector<int>>& mat) {
        int n=mat.size();
        int sum=0;
        for(int i=0;i<n;i++){
            sum+=mat[i][i];
            sum+=mat[i][n-1-i];
        }
        if(n%2==1){
            sum-=mat[n/2][n/2];
        }
        return sum;
    }
};




//1672. Richest Customer Wealth
// Example 1:
// Input: accounts = [[1,2,3],[3,2,1]]
// Output: 6
// Explanation:
// 1st customer has wealth = 1 + 2 + 3 = 6
// 2nd customer has wealth = 3 + 2 + 1 = 6
// Both customers are considered to have the richest wealth, which is 6.
class Solution {
public:
    int maximumWealth(vector<vector<int>>& accounts) {
        int maxi=0;
        for(auto &row:accounts){
            int sum=0;
            for(auto &x:row){
                sum+=x;
            }
            maxi=max(maxi,sum);
        }
        return maxi;
    }
};



//54. Spiral Matrix
// Example 1:
// Input: matrix = [[1,2,3],[4,5,6],[7,8,9]]
// Output: [1,2,3,6,9,8,7,4,5]
class Solution {
public:
    vector<int> spiralOrder(vector<vector<int>>& matrix) {
        int m=matrix.size();
        int n=matrix[0].size();
        int left=0;
        int right=n-1;
        int bottom=m-1;
        int top=0;
        vector<int>spiral;
        while(left<=right && top<=bottom){
            for(int i=left ; i<=right ; i++){
                spiral.push_back(matrix[top][i]);
            }
            top=top+1;

            for(int i=top ; i<=bottom ; i++){
                spiral.push_back(matrix[i][right]);
            }
            right=right-1;

            if(top<=bottom){
                for(int i=right ; i>=left ; i--){
                spiral.push_back(matrix[bottom][i]);
                }
                bottom=bottom-1;
            }

            if(left<=right){
                for(int i=bottom ; i>=top ; i--){
                spiral.push_back(matrix[i][left]);
                }
                left=left+1;
            }
        }
        return spiral;
    }
};



//724. Find Pivot Index
// Example 1:
// Input: nums = [1,7,3,6,5,6]
// Output: 3
// Explanation: The pivot index is 3.
// Left sum = nums[0] + nums[1] + nums[2] = 1 + 7 + 3 = 11
// Right sum = nums[4] + nums[5] = 5 + 6 = 11

class Solution {
public:
    int pivotIndex(vector<int>& nums) {
        for(int i=0; i<nums.size(); i++){
            int low=0;
            int high=0;
            for(int j=i-1; j>=0; j--){
                low += nums[j];
            }
            for(int k=i+1; k<nums.size(); k++){
                high += nums[k];
            }
            if(low==high){
                return i;
            }
        }
        return -1;
    }
};




//941. Valid Mountain Array
// Example 1:
// Input: arr = [2,1]
// Output: false
class Solution {
public:
    bool validMountainArray(vector<int>& arr) {
        int length=arr.size();
        int i=0;
        // strictly increasing
        while(i<length-1 && arr[i]<arr[i+1]){
            i++;
        }
        // peak sholud not be at first or last
        if(i==0 || i==length-1){
            return false;
        }
        // strictly decreasing
        while(i<length-1 && arr[i]>arr[i+1]){
            i++;
        }
        if(i==length-1){
            return true;
        }
        return false;
    }
};




//566. Reshape the Matrix
// Example 1:
// Input: mat = [[1,2],[3,4]], r = 1, c = 4
// Output: [[1,2,3,4]]
class Solution {
public:
    vector<vector<int>> matrixReshape(vector<vector<int>>& mat, int r, int c) {
        int m=mat.size();
        int n=mat[0].size();
        if(m*n!=r*c){
            return mat;
        }
        int row=0,col=0;
        vector<vector<int>> ans(r,vector<int>(c));
        for(int i=0;i<m;i++){
            for(int j=0;j<n;j++){
                ans[row][col]=mat[i][j];
                col++;
                if(col==c){
                col=0;
                row++;
            }

            }
        }
        return ans;
    }
};




//1299. Replace Elements with Greatest Element on Right Side
// Example 1:
// Input: arr = [17,18,5,4,6,1]
// Output: [18,6,6,6,1,-1]
// Explanation: 
// - index 0 --> the greatest element to the right of index 0 is index 1 (18).
// - index 1 --> the greatest element to the right of index 1 is index 4 (6).
// - index 2 --> the greatest element to the right of index 2 is index 4 (6).
// - index 3 --> the greatest element to the right of index 3 is index 4 (6).
// - index 4 --> the greatest element to the right of index 4 is index 5 (1).
// - index 5 --> there are no elements to the right of index 5, so we put -1.
class Solution {
public:
    vector<int> replaceElements(vector<int>& arr) {
        vector<int>vec;
        for(int i=0;i<arr.size()-1;i++){
            int maxi=0;
            for(int j=i+1;j<arr.size();j++){
                maxi=max(maxi,arr[j]);
                
            }
            vec.push_back(maxi);
        }
        vec.push_back(-1);
        return vec;
    }
};




//122. Best Time to Buy and Sell Stock II
// Example 1:
// Input: prices = [7,1,5,3,6,4]
// Output: 7
// Explanation: Buy on day 2 (price = 1) and sell on day 3 (price = 5), profit = 5-1 = 4.
// Then buy on day 4 (price = 3) and sell on day 5 (price = 6), profit = 6-3 = 3.
// Total profit is 4 + 3 = 7.

class Solution {
public:
    int maxProfit(vector<int>& prices) {
        int profit = 0;

        // Capture every increasing segment as profit.
        for (int i = 1; i < static_cast<int>(prices.size()); ++i) {
            if (prices[i] > prices[i - 1]) {
                profit += prices[i] - prices[i - 1];
            }
        }

        return profit;
    }
};





//844. Backspace String Compare
// Example 1:
// Input: s = "ab#c", t = "ad#c"
// Output: true
// Explanation: Both s and t become "ac".
class Solution {
public:
    bool backspaceCompare(string s, string t) {
        stack<char> s1,s2;
        for (char c : s){
            if(c!='#'){
                s1.push(c);
            }else if(!s1.empty()) {
                s1.pop();
            }
        }
        for (char c : t){
            if(c!='#'){
                s2.push(c);
            }else if(!s2.empty()) {
                s2.pop();
            }
        } 
        return s1==s2;
    }
};





//1832. Check if the Sentence Is Pangram
// Example 1:
// Input: sentence = "thequickbrownfoxjumpsoverthelazydog"
// Output: true
// Explanation: sentence contains at least one of every letter of the English alphabet.
class Solution {
public:
    bool checkIfPangram(string sentence) {
        bool seen[26] = {false};
        for(char ch : sentence){
            seen[ch - 'a'] = true;
        }
        for(int i=0 ; i<26; i++){
            if(!seen[i]){
                return false;
            }
        }
        return true;
    }
};


//or


class Solution {
public:
    bool checkIfPangram(string sentence) {
        set<char> st;

        for(char ch : sentence) {
            st.insert(ch);
        }

        return st.size() == 26;
    }
};






//389. Find the Difference
// Example 1:
// Input: s = "abcd", t = "abcde"
// Output: "e"
// Explanation: 'e' is the letter that was added.
class Solution {
public:
    char findTheDifference(string s, string t) {
        long long sum = 0, diff = 0;

        for (char c : t) {
            sum += c - 'a';
        }

        for (char c : s) {
            diff += c - 'a';
        }

        return char(sum - diff + 'a');
    }
};



//48. Rotate Image
// Example 1:
// Input: matrix = [[1,2,3],[4,5,6],[7,8,9]]
// Output: [[7,4,1],[8,5,2],[9,6,3]]
class Solution {
public:
    void rotate(vector<vector<int>>& matrix) {
        int row = matrix.size();

        for (int i = 0 ; i < row ; i++){
            for(int j = i+1 ; j < row ; j++){
                swap(matrix[i][j] , matrix[j][i]);
            }
        }

        for(int i = 0 ; i < row ; i++){
            reverse(matrix[i].begin() , matrix[i].end());
        }

    }
};





//136. Single Number
// Example 1:
// Input: nums = [2,2,1]
// Output: 1
class Solution {
public:
    int singleNumber(std::vector<int>& nums) {
        // Intuition: sorted pairs sit next to each other
        int n = nums.size();
        std::sort(nums.begin(), nums.end());
        for (int i = 0; i < n - 1; i += 2) {
            if (nums[i] != nums[i + 1]) return nums[i];
        }
        return nums[n - 1];
    }
};




//334. Increasing Triplet Subsequence
// Example 1:
// Input: nums = [1,2,3,4,5]
// Output: true
// Explanation: Any triplet where i < j < k is valid.
class Solution {
public:
    bool increasingTriplet(vector<int>& nums) {
        int first=INT_MAX;
        int second=INT_MAX;
        for(int i : nums){
            if(i<=first){
                first=i;
            }else if(i<=second){
                second=i;
            }else{
                return true;
            }
        }
        return false;
    }
};




//219. Contains Duplicate II
// Example 1:
// Input: nums = [1,2,3,1], k = 3
// Output: true
#include <vector>
#include <unordered_set>

class Solution {
public:
    bool containsNearbyDuplicate(std::vector<int>& nums, int k) {
        std::unordered_set<int> set;
        
        for (int i = 0; i < nums.size(); ++i) {
            // Remove the element that is now outside the window
            if (i > k) {
                set.erase(nums[i - k - 1]);
            }
            
            // Check if the current element exists in the set
            if (set.count(nums[i])) {
                return true;
            }
            
            // Add the current element to the set
            set.insert(nums[i]);
        }
        
        return false;
    }
};






//118. Pascal's Triangle
//Example 1:
// Input: numRows = 5
// Output: [[1],[1,1],[1,2,1],[1,3,3,1],[1,4,6,4,1]]
class Solution {
public:
    vector<vector<int>> generate(int numRows) {
        vector<vector<int>> ans;

        for (int i = 0; i < numRows; i++) {
            vector<int> row;
            int value = 1;

            for (int k = 0; k <= i; k++) {
                row.push_back(value);
                value = value * (i - k) / (k + 1);
            }

            ans.push_back(row);
        }

        return ans;
    }
};




// 74. Search a 2D Matrix
// Example 1:
// Input: matrix = [[1,3,5,7],[10,11,16,20],[23,30,34,60]], target = 3
// Output: true 
class Solution {
public:
    bool searchMatrix(vector<vector<int>>& matrix, int target) {
        int m=matrix.size();
        int n=matrix[0].size();
        int left=0;
        int right=m*n-1;
        while(left<=right){
            int mid=left+(right-left)/2;
            int row=mid/n;
            int col=mid%n;
            if(matrix[row][col]==target)
                return true;
            else if(matrix[row][col]<target){
                left=mid+1;
            }
            else{
                right=mid-1;
            }
        }
        return false;
    }
};





// 3. Longest Substring Without Repeating Characters
// Example 1:
// Input: s = "abcabcbb"
// Output: 3
class Solution {
public:
    int lengthOfLongestSubstring(string s) {
        int max_len = 0;

        for (int i = 0; i < s.length(); i++) {
            string temp = "";

            for (int j = i; j < s.length(); j++) {
                char ch = s[j];

                if (temp.find(ch) == string::npos) {
                    temp += ch;
                } else {
                    break;
                }
            }

            if (temp.length() > max_len) {
                max_len = temp.length();
            }
        }

        return max_len;
    }
};





//350. Intersection of Two Arrays II
// Example 1:
// Input: nums1 = [1,2,2,1], nums2 = [2,2]
// Output: [2,2]
class Solution {
public:
    vector<int> intersect(vector<int>& nums1, vector<int>& nums2) {
        sort(nums1.begin(), nums1.end());
        sort(nums2.begin(), nums2.end());
        
        int i = 0, j = 0;
        vector<int> result;
        
        while (i < nums1.size() && j < nums2.size()) {
            if (nums1[i] < nums2[j]) {
                i++;
            } else if (nums1[i] > nums2[j]) {
                j++;
            } else {
                result.push_back(nums1[i]);
                i++;
                j++;
            }
        }
        
        return result;
    }
};




// 75. Sort Colors
// Example 1:
// Input: nums = [2,0,2,1,1,0]
// Output: [0,0,1,1,2,2]
class Solution {
public:
    void sortColors(vector<int>& nums) {
        int low=0;
        int mid=0;
        int high=nums.size()-1;
        while(mid<=high){
            if(nums[mid]==0){
                swap(nums[mid],nums[low]);
                low++;
                mid++;
            }
            else if(nums[mid]==1){
                mid++;
            }
            else{
                swap(nums[mid],nums[high]);
                high--;
            }
        }
    }
};







// 977. Squares of a Sorted Array
// Example 1:
// Input: nums = [-4,-1,0,3,10]
// Output: [0,1,9,16,100]
class Solution {
public:
    vector<int> sortedSquares(vector<int>& nums) {
        vector<int>result;
        for(int x:nums){
            result.push_back(x*x);
        }
        sort(result.begin(),result.end());
        return result;
    }
};




//303. Range Sum Query - Immutable
// Example 1:
// Input
// ["NumArray","sumRange","sumRange","sumRange"]
// [[[1,2,3,4]], [0,1], [1,2], [0,3]]
// Output
// [null,3,5,10]
class NumArray {
public:
    vector<int>prefixSum;
    NumArray(vector<int>& nums) {
        int n=nums.size();

        prefixSum.resize(n+1);
        prefixSum[0]=0;

        for(int i=1;i<=n;i++){
            prefixSum[i]=prefixSum[i-1]+nums[i-1];
        }
    }
    
    int sumRange(int left, int right) {
        return prefixSum[right+1]-prefixSum[left];
    }
};





//228. Summary Ranges
// Example 1:
// Input: nums = [0,1,2,4,5,7]
// Output: ["0->2","4->5","7"]
// Explanation: The ranges are:
// [0,2] --> "0->2"
// [4,5] --> "4->5"
// [7,7] --> "7"
#include <vector>
#include <string>
using namespace std;

class Solution {
public:
    vector<string> summaryRanges(vector<int>& nums) {
        vector<string> result;
        if (nums.empty()) return result;

        int start = nums[0];
        for (int i = 1; i <= nums.size(); ++i) {
            if (i == nums.size() || nums[i] != nums[i - 1] + 1) {
                if (start == nums[i - 1]) {
                    result.push_back(to_string(start));
                } else {
                    result.push_back(to_string(start) + "->" + to_string(nums[i - 1]));
                }
                if (i < nums.size()) start = nums[i];
            }
        }
        return result;
    }
};





//414. Third Maximum Number
// Example 1:
// Input: nums = [3,2,1]
// Output: 1
// Explanation:
// The first distinct maximum is 3.
// The second distinct maximum is 2.
// The third distinct maximum is 1.
class Solution {
public:
    int thirdMax(vector<int>& nums) {
        long long largest = LLONG_MIN;
        long long second = LLONG_MIN;
        long long third = LLONG_MIN;
        
        for(int i:nums){
            if(i>largest){
                third=second;
                second=largest;
                largest=i;
            }
            else if(i>second && i!=largest){
                third=second;
                second=i;
            }
            else if(i>third && i!=second && i!=largest){
                third=i;
            }
        }
        if (third == LLONG_MIN)
            return largest;

        return third;
    }
};





//349. Intersection of Two Arrays
// Example 1:
// Input: nums1 = [1,2,2,1], nums2 = [2,2]
// Output: [2]
class Solution {
public:
    vector<int> intersection(vector<int>& set1, vector<int>& joint) {
        vector<int> answer;

        sort(set1.begin(), set1.end());
        sort(joint.begin(), joint.end());

        size_t i = 0;
        size_t j = 0;

        while (i < set1.size() && j < joint.size()) {
            if (set1[i] == joint[j]) {
                if (answer.empty() || answer.back() != set1[i]) {
                    answer.push_back(set1[i]);
                }
                i++;
                j++;
            } 
            else if (set1[i] < joint[j]) {
                i++;
            } 
            else {
                j++;
            }
        }

        return answer;
    }
};



//448. Find All Numbers Disappeared in an Array
// Example 1:
// Input: nums = [4,3,2,7,8,2,3,1]
// Output: [5,6]
class Solution {
public:
    vector<int> findDisappearedNumbers(vector<int>& nums) {
        unordered_set<int> numSet(nums.begin(), nums.end());
        vector<int> result;
        
        for (int i = 1; i <= nums.size(); i++) {
            if (numSet.find(i) == numSet.end()) {
                result.push_back(i);
            }
        }
        
        return result;        
    }
};




//31. Next Permutation
// Example 1:
// Input: nums = [1,2,3]
// Output: [1,3,2]
class Solution {
public:
    void nextPermutation(vector<int>& nums) {
        int i = nums.size() - 1;
        while (i > 0 && nums[i-1] >= nums[i]) {
            i--;
        }
        
        if (i == 0) {
            reverse(nums.begin(), nums.end());
            return;
        }
        
        int j = nums.size() - 1;
        while (j >= i && nums[j] <= nums[i-1]) {
            j--;
        }
        
        swap(nums[i-1], nums[j]);
        reverse(nums.begin() + i, nums.end());        
    }
};




//41. First Missing Positive
// Example 1:
// Input: nums = [1,2,0]
// Output: 3
class Solution {
public:
int firstMissingPositive(vector<int>& nums) {
    int n = nums.size();

    for (int i = 0; i < n; i++) {
        while (
            nums[i] > 0 && nums[i] <= n &&
            nums[nums[i] - 1] != nums[i]
        ) {
            swap(nums[i], nums[nums[i] - 1]);
        }
    }

    for (int i = 0; i < n; i++) {
        if (nums[i] != i + 1)
            return i + 1;
    }

    return n + 1;
}

};





//119. Pascal's Triangle II
// Example 1:
// Input: rowIndex = 3
// Output: [1,3,3,1]
class Solution {
public:
    vector<int> getRow(int rowIndex) {
        vector<int> row(1, 1);

        for (int i = 0; i < rowIndex; i++) {
            vector<int> newRow;
            newRow.push_back(1);
            for (int j = 1; j < row.size(); j++) {
                newRow.push_back(row[j - 1] + row[j]);
            }
            newRow.push_back(1);
            row = newRow;
        }

        return row;        
    }
};




//455. Assign Cookies
// Example 1:
// Input: g = [1,2,3], s = [1,1]
// Output: 1
// Explanation: You have 3 children and 2 cookies. The greed factors of 3 children are 1, 2, 3. 
// And even though you have 2 cookies, since their sizes are both 1, you can only make the child with greed factor 1 content.
// You need to output 1.
class Solution {
public:
    int findContentChildren(vector<int>& g, vector<int>& s) {
        int n=g.size();
        int m=s.size();
        int l=0,r=0;
        sort(g.begin(),g.end());
        sort(s.begin(),s.end());
        while(l<n && r<m){
            if(g[l]<=s[r]){
                l++;
            }
              r++;
        }
        return l;
    }
};






// 905. Sort Array By Parity
// Example 1:
// Input: nums = [3,1,2,4]
// Output: [2,4,3,1]
class Solution {
public:
    vector<int> sortArrayByParity(vector<int>& nums) {
        int i=0;
        int j=nums.size()-1;
        while(i<j){
            if(nums[i]%2==0){
                i++;
            }
            else if(nums[j]%2!=0){
                j--;
            }
            else{
                swap(nums[i],nums[j]);
            }
        }
        return nums;
    }
};




//39. Combination Sum
// Example 1:
// Input: candidates = [2,3,6,7], target = 7
// Output: [[2,2,3],[7]]
class Solution {
public:
    vector<vector<int>> combinationSum(vector<int>& candidates, int target) {
        vector<vector<int>> res;
        vector<int> comb;
        makeCombination(candidates, target, 0, comb, 0, res);
        return res;        
    }

private:
    void makeCombination(std::vector<int>& candidates, int target, int idx, vector<int>& comb, int total, vector<vector<int>>& res) {
        if (total == target) {
            res.push_back(comb);
            return;
        }

        if (total > target || idx >= candidates.size()) {
            return;
        }

        comb.push_back(candidates[idx]);
        makeCombination(candidates, target, idx, comb, total + candidates[idx], res);
        comb.pop_back();
        makeCombination(candidates, target, idx + 1, comb, total, res);
    }    
};




//49. Group Anagrams
// Example 1:
// Input: strs = ["eat","tea","tan","ate","nat","bat"]
// Output: [["bat"],["nat","tan"],["ate","eat","tea"]]
class Solution {
public:
    vector<vector<string>> groupAnagrams(vector<string>& strs) {
        unordered_map<string, vector<string>> mp;
        for (string s : strs) {
            mp[strSort(s)].push_back(s);
        }
        vector<vector<string>> anagrams;
        for (auto p : mp) { 
            anagrams.push_back(p.second);
        }
        return anagrams;
    }
private:
    string strSort(string s) {
        int counter[26] = {0};
        for (char c : s) {
            counter[c - 'a']++;
        }
        string t;
        for (int c = 0; c < 26; c++) {
            t += string(counter[c], c + 'a');
        }
        return t;
    }
};




// 19. Remove Nth Node From End of List
// Example 1:
// Input: head = [1,2,3,4,5], n = 2
// Output: [1,2,3,5]
/**
 * Definition for singly-linked list.
 * struct ListNode {
 *     int val;
 *     ListNode *next;
 *     ListNode() : val(0), next(nullptr) {}
 *     ListNode(int x) : val(x), next(nullptr) {}
 *     ListNode(int x, ListNode *next) : val(x), next(next) {}
 * };
 */
class Solution {
public:
    ListNode* removeNthFromEnd(ListNode* head, int n) {
        int cnt=0;
        ListNode* temp=head;
        while(temp!=nullptr){
            cnt++;
            temp=temp->next;
        }
        if (cnt == n) {
            ListNode* next = head->next;
            delete head;
            return next;
        }
        temp=head;
        for(int i=0;i<cnt-n-1;i++){
            temp=temp->next;
        }
        ListNode* removed=temp->next;
        temp->next = temp->next->next;
        delete removed;
       
        return head;
    }
};





// 141. Linked List Cycle
// Example 1:
// Input: head = [3,2,0,-4], pos = 1
// Output: true 
/**
 * Definition for singly-linked list.
 * struct ListNode {
 *     int val;
 *     ListNode *next;
 *     ListNode(int x) : val(x), next(NULL) {}
 * };
 */
class Solution {
public:
    bool hasCycle(ListNode *head) {
        ListNode* slow = head;
        ListNode* fast = head;

        while(fast!=NULL && fast->next!=NULL){
            slow = slow->next;
            fast = fast->next->next;

            if(fast==slow){
                return true;
            }
        }
        return false;
    
    }
};





// 146. LRU Cache
class LRUCache {
public:
    class Node{
        public:
         int key,value;
         Node* next;
         Node* prev;
         Node(int k,int v){
            key=k;
            value=v;
            prev=NULL;
            next=NULL;
         }
    };
    unordered_map<int,Node*>mp;
    Node* head;
    Node* tail;
    int capacity;
    LRUCache(int cap) {
        capacity=cap;
        head=new Node(-1,-1);
        tail=new Node(-1,-1);
        head->next=tail;
        tail->prev=head;
    }
    void removeNode(Node* node){
        Node* prevNode=node->prev;
        Node* nextNode=node->next;
        prevNode->next=nextNode;
        nextNode->prev=prevNode;
    }
    void insertFront(Node* node){
        node->next=head->next;
        node->prev=head;
        head->next->prev=node;
        head->next=node;
    }
    int get(int key) {
        if(mp.find(key)==mp.end()){
            return -1;
        }
        Node* node=mp[key];
        removeNode(node);
        insertFront(node);
        return node->value;
    }
    
    void put(int key, int value) {
        if(mp.find(key)!=mp.end()){
            Node* node=mp[key];
            node->value=value;
            removeNode(node);
            insertFront(node);
            return;
        }
        if(mp.size()==capacity){
            Node* lru=tail->prev;
            removeNode(lru);
            mp.erase(lru->key);
        }
        Node* newNode=new Node(key,value);
        insertFront(newNode);
        mp[key]=newNode;
    }
};

/**
 * Your LRUCache object will be instantiated and called as such:
 * LRUCache* obj = new LRUCache(capacity);
 * int param_1 = obj->get(key);
 * obj->put(key,value);
 */





//  1472. Design Browser History
class BrowserHistory {
public:
    stack<string> history;
    stack<string> future;
	
    BrowserHistory(string homepage) {
        history.push(homepage);
        future = stack<string>();           // Reset the forward stack.
    }
    
    void visit(string url) {
        history.push(url);
        future = stack<string>();           // Reset the forward stack.
    }
    
    string back(int steps) {
        while(steps > 0 && history.size() > 1) { // Always keep at least one element in the stack. 
            future.push(history.top());
            history.pop();
            steps--;
        }
        return history.top();
    }
    
    string forward(int steps) {
        while(steps > 0 && future.size() > 0) {
            history.push(future.top());
            future.pop();
            steps--;
        }
        return history.top();
    }
};

/**
 * Your BrowserHistory object will be instantiated and called as such:
 * BrowserHistory* obj = new BrowserHistory(homepage);
 * obj->visit(url);
 * string param_2 = obj->back(steps);
 * string param_3 = obj->forward(steps);
 */







//  160. Intersection Of Two Linked Lists
 /**
 * Definition for singly-linked list.
 * struct ListNode {
 *     int val;
 *     ListNode *next;
 *     ListNode(int x) : val(x), next(NULL) {}
 * };
 */
class Solution {
public:
	ListNode *getIntersectionNode(ListNode *headA, ListNode *headB) {
		ListNode *ptr1 = headA;
		ListNode *ptr2 = headB;
		while(ptr1 != ptr2){
			if(ptr1 == NULL){
				ptr1 = headB;
			}
			else{
				ptr1 = ptr1 -> next;
			}
			if(ptr2 == NULL){
				ptr2 = headA;
			}
			else{
				ptr2 = ptr2 -> next;
			}
		}
		return ptr1;
	}
};






// 21. Merge two Sorted Lists

class Solution {
public:
    ListNode* mergeTwoLists(ListNode* list1, ListNode* list2) {
        ListNode dummy(0);
        ListNode* temp = &dummy;

        while (list1 != nullptr && list2 != nullptr) {
            if (list1->val <= list2->val) {
                temp->next = list1;
                list1 = list1->next;
            } else {
                temp->next = list2;
                list2 = list2->next;
            }
            temp = temp->next;
        }

        if (list1 != nullptr)
            temp->next = list1;
        else
            temp->next = list2;

        return dummy.next;
    }
};









// 206. Reverse Linked List
// Example 1:
// Input: head = [1,2,3,4,5]
// Output: [5,4,3,2,1]
/**
 * Definition for singly-linked list.
 * struct ListNode {
 *     int val;
 *     ListNode *next;
 *     ListNode() : val(0), next(nullptr) {}
 *     ListNode(int x) : val(x), next(nullptr) {}
 *     ListNode(int x, ListNode *next) : val(x), next(next) {}
 * };
 */
class Solution {
public:
    ListNode* reverseList(ListNode* head) {
        ListNode* prev = NULL;
        ListNode* curr = head;
        while(curr!=NULL){
            ListNode* nextNode=curr->next;
            curr->next=prev;
            prev=curr;
            curr=nextNode;
        }
        return prev;
    }
};





//561. Array Partition I
// Example 1:
// Input: nums = [1,4,3,2]
// Output: 4
class Solution {
public:
    int arrayPairSum(vector<int>& nums) {
        std::sort(nums.begin(),nums.end());
        int sum=0;
        for(int i=0;i<nums.size();++i){
            sum+=std::min(nums[i],nums[++i]);
        }
        return sum;
    }
};





// 901. Online Stock Span
// Example 1:
// Input
// ["StockSpanner", "next", "next", "next", "next", "next", "next", "next"]
// [[], [100], [80], [60], [70], [60], [75], [85]]
// Output
// [null, 1, 1, 1, 2, 1, 4, 6]

// Explanation
// StockSpanner stockSpanner = new StockSpanner();
// stockSpanner.next(100); // return 1
// stockSpanner.next(80);  // return 1
// stockSpanner.next(60);  // return 1
// stockSpanner.next(70);  // return 2
// stockSpanner.next(60);  // return 1
// stockSpanner.next(75);  // return 4, because the last 4 prices (including today's price of 75) were less than or equal to today's price.
// stockSpanner.next(85);  // return 6
class StockSpanner {
private:
 //Store {price, span}
 stack<pair<int, int>> st;
public:
 StockSpanner() {}

 int next(int price) {
 int span = 1;
 //Remove previous prices that are smaller than or
 //equal to the current price
 while(!st.empty() && st.top().first <= price){
 span += st.top().second;
 st.pop();
 }
 //Store the current price and its calculated span
 st.push({price, span});
 return span;
 }
};

/**
 * Your StockSpanner object will be instantiated and called as such:
 * StockSpanner* obj = new StockSpanner();
 * int param_1 = obj->next(price);
 */






 // 155. Min Stack
//  Example 1:
// Input
// ["MinStack","push","push","push","getMin","pop","top","getMin"]
// [[],[-2],[0],[-3],[],[],[],[]]

// Output
// [null,null,null,null,-3,null,0,-2]

// Explanation
// MinStack minStack = new MinStack();
// minStack.push(-2);
// minStack.push(0);
// minStack.push(-3);
// minStack.getMin(); // return -3
// minStack.pop();
// minStack.top();    // return 0
// minStack.getMin(); // return -2
 class MinStack {
private:
    stack<int> st;
    stack<int> minst;
public:
    MinStack() {
       
    }
   
    void push(int value) {
        st.push(value);
        if(minst.empty()){
            minst.push(value);
        }else{
            minst.push(min(value, minst.top()));
        }
    }
   
    void pop() {
        st.pop();
        minst.pop();
    }
   
    int top() {
        return st.top();
    }
   
    int getMin() {
        return minst.top();
    }
};
 
/**
 * Your MinStack object will be instantiated and called as such:
 * MinStack* obj = new MinStack();
 * obj->push(value);
 * obj->pop();
 * int param_3 = obj->top();
 * int param_4 = obj->getMin();
 */





//503. Next Greater Element II
// Example 1:
// Input: nums = [1,2,1]
// Output: [2,-1,2]
// Explanation: The first 1's next greater number is 2; 
// The number 2 can't find next greater number. 
// The second 1's next greater number needs to search circularly, which is also 2.
 class Solution {
public:
    vector<int> nextGreaterElements(vector<int>& nums) {
        int n = nums.size();
        vector<int> ans(n, -1);

        for (int i = 0; i < n; i++) {
            for (int j = 1; j < n; j++) {
                int idx = (i + j) % n;

                if (nums[idx] > nums[i]) {
                    ans[i] = nums[idx];
                    break;
                }
            }
        }

        return ans;
    }
};





//605. Can Place Flowers
// Example 1:
// Input: flowerbed = [1,0,0,0,1], n = 1
// Output: true
class Solution {
public:
    bool canPlaceFlowers(vector<int>& flowerbed, int n) {
        if (n == 0) {
            return true;
        }
        for (int i = 0; i < flowerbed.size(); i++) {
            if (flowerbed[i] == 0 && (i == 0 || flowerbed[i-1] == 0) && (i == flowerbed.size()-1 || flowerbed[i+1] == 0)) {
                flowerbed[i] = 1;
                n--;
                if (n == 0) {
                    return true;
                }
            }
        }
        return false;
    }
};






// 641. Design Circular Deque
class MyCircularDeque {
public:
    vector<int>v;
    int capacity,front,rear,size;
    MyCircularDeque(int k) {
       v=vector<int>(k,-1);
       capacity=k; 
       front=0;
       rear=0;
       size=0;
    }
    
    bool insertFront(int value) {
        if(isFull()){
            return false;
        }
        if(front==0){
            front=capacity-1;
        }
        else{
            front--;
        }
        v[front]=value;
        size++;
        return true;
    }
    
    bool insertLast(int value) {
        if(isFull()){
            return false;
        }
        v[rear]=value;
        if(rear==capacity-1){
            rear=0;
        }
        else{
            rear++;
        }
        size++;
        return true;
    }
    
    bool deleteFront() {
        if(isEmpty()){
            return false;
        }
        v[front]=-1;
        if (front == capacity - 1) {
            front = 0; 
        } 
        else {
            front++; 
        }
        size--;
        return true;

    }
    
    bool deleteLast() {
        if (isEmpty()) {
            return false;
        }

        if (rear == 0) {
            rear = capacity - 1; 
        } 
        else 
        {
            rear--; 
        }
        v[rear] = -1;
        
        size--;
        return true;
    }

    int getFront() {
        if (isEmpty()){return -1;}
        return v[front];
    }

    int getRear() {
        if (isEmpty()){return -1;} 
        if (rear == 0) {
            return v[capacity - 1]; // Wrap around to the last valid element
        } 
        else {
            return v[rear - 1]; // Get the last element
        }
    }

    bool isEmpty() { return (size == 0); }

    bool isFull() { return (size == capacity); }
};
/**
 * Your MyCircularDeque object will be instantiated and called as such:
 * MyCircularDeque* obj = new MyCircularDeque(k);
 * bool param_1 = obj->insertFront(value);
 * bool param_2 = obj->insertLast(value);
 * bool param_3 = obj->deleteFront();
 * bool param_4 = obj->deleteLast();
 * int param_5 = obj->getFront();
 * int param_6 = obj->getRear();
 * bool param_7 = obj->isEmpty();
 * bool param_8 = obj->isFull();
 */





 //500. Keyboard Row
//  Example 1:
// Input: words = ["Hello","Alaska","Dad","Peace"]
// Output: ["Alaska","Dad"]
// Explanation:
// Both "a" and "A" are in the 2nd row of the American keyboard due to case insensitivity.
 class Solution {
public:
    vector<string> findWords(vector<string>& words) {
        std::string s1="qwertyuiop";
        std::string s2="asdfghjkl";
        std::string s3="zxcvbnm";
        std::vector<std::string> ans;
        for(int i=0;i<words.size();++i){
            bool same=1;int prev=0;
            for(int j=0;j<words[i].size();++j){
                if(s1.contains(std::tolower(words[i][j]))){
                    if(prev!=0&&prev!=1){
                        same=false;
                        break;
                    }
                    prev=1;
                }
                else if(s2.contains(std::tolower(words[i][j]))){
                    if(prev!=0&&prev!=2){
                        same=false;
                        break;
                    }
                    prev=2;
                }
                else{
                    if(prev!=0&&prev!=3){
                        same=false;
                        break;
                    }
                    prev=3;
                }
            }
            if(same){
                ans.push_back(words[i]);
            }
        }
        return ans;
    }
};






//674. Longest Continuous Increasing Subsequence
// Example 1:
// Input: nums = [1,3,5,4,7]
// Output: 3
class Solution {
public:
    int findLengthOfLCIS(vector<int>& nums) {
        if(nums.size()<=1)return nums.size();
        int answer=1,count=1;
        for(int i=0;i<nums.size()-1;i++){
            if(nums[i]<nums[i+1]){
                count++;
                answer=max(answer,count);
            }
            else{
                count=1;
            }
        }
        return answer;
    }
};





//205. Isomorphic Strings
// Example 1:
// Input: s = "egg", t = "add"
// Output: true
class Solution {
public:
    bool isIsomorphic(string s, string t) {
        vector<int> indexS(200, 0); 
        vector<int> indexT(200, 0); 
        
        int len = s.length(); 
        
        if(len != t.length()) { 
            return false;
        }
        
        for(int i = 0; i < len; i++) { 
            if(indexS[s[i]] != indexT[t[i]]) { 
                return false; 
            }
            
            indexS[s[i]] = i + 1; 
            indexT[t[i]] = i + 1;
        }
        
        return true; 
    }
};





//33. Search in Rotated Sorted Array
// Example 1:
// Input: nums = [4,5,6,7,0,1,2], target = 0
// Output: 4
class Solution {
public:
    int search(std::vector<int>& nums, int target) {
        int low = 0, high = nums.size() - 1;

        while (low <= high) {
            int mid = (low + high) / 2;

            if (nums[mid] == target) {
                return mid;
            }

            if (nums[low] <= nums[mid]) {
                if (nums[low] <= target && target < nums[mid]) {
                    high = mid - 1;
                } else {
                    low = mid + 1;
                }
            } else {
                if (nums[mid] < target && target <= nums[high]) {
                    low = mid + 1;
                } else {
                    high = mid - 1;
                }
            }
        }

        return -1;
    }
};







//73. Set Matrix Zeroes
// Example 1:
// Input: matrix = [[1,1,1],[1,0,1],[1,1,1]]
// Output: [[1,0,1],[0,0,0],[1,0,1]]
class Solution {
public:
    void setZeroes(vector<vector<int>>& matrix) {
        int rows = matrix.size();
        int cols = matrix[0].size();

        bool firstRowHasZero = false;
        bool firstColHasZero = false;

        // Check if the first row contains zero
        for (int c = 0; c < cols; c++) {
            if (matrix[0][c] == 0) {
                firstRowHasZero = true;
                break;
            }
        }

        // Check if the first column contains zero
        for (int r = 0; r < rows; r++) {
            if (matrix[r][0] == 0) {
                firstColHasZero = true;
                break;
            }
        }

        // Use the first row and column as markers
        for (int r = 1; r < rows; r++) {
            for (int c = 1; c < cols; c++) {
                if (matrix[r][c] == 0) {
                    matrix[r][0] = 0;
                    matrix[0][c] = 0;
                }
            }
        }

        // Set the marked rows to zero
        for (int r = 1; r < rows; r++) {
            if (matrix[r][0] == 0) {
                for (int c = 1; c < cols; c++) {
                    matrix[r][c] = 0;
                }
            }
        }

        // Set the marked columns to zero
        for (int c = 1; c < cols; c++) {
            if (matrix[0][c] == 0) {
                for (int r = 1; r < rows; r++) {
                    matrix[r][c] = 0;
                }
            }
        }

        // Set the first row to zero if needed
        if (firstRowHasZero) {
            for (int c = 0; c < cols; c++) {
                matrix[0][c] = 0;
            }
        }

        // Set the first column to zero if needed
        if (firstColHasZero) {
            for (int r = 0; r < rows; r++) {
                matrix[r][0] = 0;
            }
        }        
    }
};




//290. Word Pattern
// Example 1:
// Input: pattern = "abba", s = "dog cat cat dog"
// Output: true
class Solution {
public:
    bool wordPattern(string pattern, string s) {
        unordered_map<char, int> p2i;
        unordered_map<string, int> w2i;
        
        istringstream in(s); string word;
        int i = 0, n = pattern.size();

        
        for(word; in>>word; i++){
            if(i==n || p2i[pattern[i]] != w2i[word]) return false; //If it reaches end before all the words in string 's' are traversed || if values of keys : pattern[i] & word don't match return false
            
            p2i[pattern[i]] = w2i[word] = i+1; //Otherwise map to both to a value i+1
        }
        return i==n; //both the lengths should be equal
    }
};





//459. Repeated Substring Pattern
// Example 1:
// Input: s = "abab"
// Output: true
class Solution {
public:
    bool repeatedSubstringPattern(string s) {
        int n = s.length();
        for (int i = 1; i <= n / 2; ++i) {
            if (n % i == 0) {
                string substring = s.substr(0, i);
                string repeated = "";
                for (int j = 0; j < n / i; ++j) {
                    repeated += substring;
                }
                if (repeated == s) return true;
            }
        }
        return false;
    }
};






//392. Is Subsequence
// Example 1:
// Input: s = "abc", t = "ahbgdc"
// Output: true
class Solution {
public:
    bool isSubsequence(string s, string t) {
        int sp = 0;
        int tp = 0;

        while (sp < s.length() && tp < t.length()) {
            if (s[sp] == t[tp]) {
                sp++;
            }
            tp++;
        }

        return sp == s.length();        
    }
};






//405. Convert a Number to Hexadecimal
// Example 1:
// Input: num = 26
// Output: "1a"
class Solution 
{
public:
    string toHex(int num)
    {
        string hex;

        if(num == 0)
        {
            return "0";
        }

        while (num != 0 && hex.length() < 8)
        {
            //cout << hex.length() << " ";
            int digit = num & 15;
            num = num >> 4;

            switch (digit)
            {
            case 0:
                hex = to_string(0) + hex;
                break;

            case 1:
                hex = to_string(1) + hex;
                break;

            case 2:
                hex = to_string(2) + hex;
                break;

            case 3:
                hex = to_string(3) + hex;
                break;

            case 4:
                hex = to_string(4) + hex;
                break;

            case 5:
                hex = to_string(5) + hex;
                break;

            case 6:
                hex = to_string(6) + hex;
                break;

            case 7:
                hex = to_string(7) + hex;
                break;

            case 8:
                hex = to_string(8) + hex;
                break;

            case 9:
                hex = to_string(9) + hex;
                break;

            case 10:
                hex = "a" + hex;
                break;

            case 11:
                hex = "b" + hex;
                break;

            case 12:
                hex = "c" + hex;
                break;

            case 13:
                hex = "d" + hex;
                break;

            case 14:
                hex = "e" + hex;
                break;

            case 15:
                hex = "f" + hex;
                break;
            }
        }

        return hex;
    }
};






//409. Longest Palindrome
// Example 1:
// Input: s = "abccccdd"
// Output: 7
class Solution {
public:
    int longestPalindrome(string s) {
        int oddCount = 0;
        unordered_map<char, int> ump;
        for(char ch : s) {
            ump[ch]++;
            if (ump[ch] % 2 == 1)
                oddCount++;
            else    
                oddCount--;
        }
        if (oddCount > 1)
            return s.length() - oddCount + 1;
        return s.length();
    }
};





//434. Number of Segments in a String
// Example 1:
// Input: s = "Hello, my name is John"
// Output: 5
// Explanation: The five segments are ["Hello,", "my", "name", "is", "John"]

class Solution {
public:
    int countSegments(string s) {
      if(s.empty()){
        return 0;
      }  int cnt=0;bool m=false;
      for(char ch:s){
        if(ch!=' '){
            m=true;
            continue;
        }
        if(ch==' ' && m){
            cnt++;
            m=false;
        }
      }
      if(m){
        cnt++;
      }
      return cnt;
    }
};





// 94. Binary Tree Inorder Traversal
/**
 * Definition for a binary tree node.
 * struct TreeNode {
 *     int val;
 *     TreeNode *left;
 *     TreeNode *right;
 *     TreeNode() : val(0), left(nullptr), right(nullptr) {}
 *     TreeNode(int x) : val(x), left(nullptr), right(nullptr) {}
 *     TreeNode(int x, TreeNode *left, TreeNode *right) : val(x), left(left), right(right) {}
 * };
 */
class Solution {
public:
    vector<int>ans;
    vector<int> inorderTraversal(TreeNode* root) {
        if(root){
            inorderTraversal(root->left);
            ans.push_back(root->val);
            inorderTraversal(root->right);
        }
        return ans;
    }
};




// 144. Binary Tree Preorder Traversal
/**
 * Definition for a binary tree node.
 * struct TreeNode {
 *     int val;
 *     TreeNode *left;
 *     TreeNode *right;
 *     TreeNode() : val(0), left(nullptr), right(nullptr) {}
 *     TreeNode(int x) : val(x), left(nullptr), right(nullptr) {}
 *     TreeNode(int x, TreeNode *left, TreeNode *right) : val(x), left(left), right(right) {}
 * };
 */
class Solution {
public:
    vector<int>ans;
    vector<int> preorderTraversal(TreeNode* root) {
        if(root){
        ans.push_back(root->val);
        preorderTraversal(root->left);
        preorderTraversal(root->right);
        }
        return ans;
    }
};






// 145. Binary Tree Postorder Traversal
/**
 * Definition for a binary tree node.
 * struct TreeNode {
 *     int val;
 *     TreeNode *left;
 *     TreeNode *right;
 *     TreeNode() : val(0), left(nullptr), right(nullptr) {}
 *     TreeNode(int x) : val(x), left(nullptr), right(nullptr) {}
 *     TreeNode(int x, TreeNode *left, TreeNode *right) : val(x), left(left), right(right) {}
 * };
 */
class Solution {
public:
    vector<int>ans;
    vector<int> postorderTraversal(TreeNode* root) {
        if(root){
            postorderTraversal(root->left);
            postorderTraversal(root->right);
            ans.push_back(root->val);
        }
        return ans;
    }
};






// 102. Binary Tree Level Order Traversal
class Solution {
public:
    vector<vector<int>> levelOrder(TreeNode* root) {
        vector<vector<int>> ans;
        if(root == nullptr) {
            return ans;
        }

        queue<TreeNode*> q;
        q.push(root);

        while(!q.empty()) {
            int size = q.size();
            vector<int> level;

            for(int i = 0; i < size; i++) {
                TreeNode* current = q.front();
                q.pop();

                level.push_back(current->val);

                if(current->left != nullptr) {
                    q.push(current->left);
                }

                if(current->right != nullptr) {
                    q.push(current->right);
                }
            }

            ans.push_back(level);
        }

        return ans;
    }
};







// 111. Minimum Depth of Binary Tree
// Example 1:
// Input: root = [3,9,20,null,null,15,7]
// Output: 2
class Solution {
public:
    int minDepth(TreeNode* root) {
        if (root == nullptr) return 0;

        if (root->left == nullptr)
            return 1 + minDepth(root->right);

        if (root->right == nullptr)
            return 1 + minDepth(root->left);

        return 1 + min(
            minDepth(root->left),
            minDepth(root->right)
        );
    }
};




//  482. License Key Formatting
// Example 1:
// Input: s = "5F3Z-2e-9-w", k = 4
// Output: "5F3Z-2E9W"
// Explanation: The string s has been split into two parts, each part has 4 characters.
// Note that the two extra dashes are not needed and can be removed.
class Solution {
public:
    string licenseKeyFormatting(string s, int k) {
        string ans = "";
        int count = 0;
        for(int i = s.size()-1; i >= 0; i--){
            if(s[i] == '-') continue;
            else if(s[i] >= 97 && s[i] <= 122){
                char ch;
                ch = s[i]-32;
                ans += ch;
                count++;
            }
            else{
                ans += s[i];
                count++;
            }
            if(count == k){
                count = 0;
                ans += '-';
            }
        }
        reverse(ans.begin(),ans.end());
        if(ans[0] == '-') return ans.substr(1);
        return ans;
    }
};





//520. Detect Capital
// Example 1:
// Input: word = "USA"
// Output: true
class Solution {
public:
    bool detectCapitalUse(string word) {
        int count=0;
        if(word.size()==1)
            return true;
        
        for(int i=0; i<word.size(); i++)
            if(isupper(word[i]))
                count++;
        
        if(count==1 && isupper(word[0]))
            return true;
        if(count==0 || count==word.size())
            return true;
        else
            return false;
    }
};




//504. Base 7
// Example 1:
// Input: num = 100
// Output: "202"
class Solution {
public:
    string convertToBase7(int num) {
        if(num == 0) return "0";

        bool sign = num < 0 ? true : false;
        num = abs(num);
        string ans = "";

        while(num){
            ans += (num % 7 + '0');
            num /= 7;
        }
        reverse(ans.begin(), ans.end());
        
        return sign ? "-"+ans : ans;
    }
};






//257. Binary Tree Paths
// Example 1:
// Input: root = [1,2,3,null,5]
// Output: ["1->2->5","1->3"]
/**
 * Definition for a binary tree node.
 * struct TreeNode {
 *     int val;
 *     TreeNode *left;
 *     TreeNode *right;
 *     TreeNode() : val(0), left(nullptr), right(nullptr) {}
 *     TreeNode(int x) : val(x), left(nullptr), right(nullptr) {}
 *     TreeNode(int x, TreeNode *left, TreeNode *right) : val(x), left(left), right(right) {}
 * };
 */
class Solution {
public:
    void findPath(TreeNode* node, vector<string>& ans, string temp) {
        temp += to_string(node->val);  // Add the current node value to the path
        if (node->left) findPath(node->left, ans, temp + "->");  // Traverse left
        if (node->right) findPath(node->right, ans, temp + "->"); // Traverse right
        if (!node->left && !node->right) ans.push_back(temp);  // Add path if leaf node
    }

    vector<string> binaryTreePaths(TreeNode* root) {
        vector<string> ans;
        if (root) findPath(root, ans, "");  // Start traversal from the root
        return ans;
    }
};







// 521. longest uncommon subsequence I
// Example 1:
// Input: a = "aba", b = "cdc"
// Output: 3
// Explanation: One longest uncommon subsequence is "aba" because "aba" is a subsequence of "aba" but not "cdc".
// Note that "cdc" is also a longest uncommon subsequence.
class Solution {
public:
    int findLUSlength(string a, string b) {
        if(a==b){return -1;}
        if(a.length()>b.length()){return a.length();}
        if(b.length()>a.length()){return b.length();}
        return a.length();
    }
};





// 541. Reverse String II
// Example 1:
// Input: s = "abcdefg", k = 2
// Output: "bacdfeg"

class Solution {
public:
    string reverseStr(string s, int k) {

        int step = 2 * k;

        for(int i = 0; i < s.length(); i += step){

            int start = i;
            int end = min(i + k - 1, (int)s.length() - 1);

            while(start < end){
                swap(s[start], s[end]);
                start++;
                end--;
            }
        }

        return s;
    }
};




// 100. Same Tree
// Example 1:
// Input: p = [1,2,3], q = [1,2,3]
// Output: true
class Solution {
public:
    bool isSameTree(TreeNode* p, TreeNode* q) {
        // If both nodes are NULL, they are identical
        if (p == NULL && q == NULL) {
            return true;
        }
        // If only one of the nodes is NULL, they are not identical
        if (p == NULL || q == NULL) {
            return false;
        }
        // Check if values are equal and recursively check left and right subtrees
        if (p->val == q->val) {
            return isSameTree(p->left, q->left) && isSameTree(p->right, q->right);
        }
        // Values are not equal, they are not identical
        return false;
    }
};






//101. Symmetric Tree
/**
 * Definition for a binary tree node.
 * struct TreeNode {
 *     int val;
 *     TreeNode *left;
 *     TreeNode *right;
 *     TreeNode() : val(0), left(nullptr), right(nullptr) {}
 *     TreeNode(int x) : val(x), left(nullptr), right(nullptr) {}
 *     TreeNode(int x, TreeNode *left, TreeNode *right) : val(x), left(left), right(right) {}
 * };
 */
class Solution {
public:
    bool isSymmetric(TreeNode* root) {
        return isMirror(root->left, root->right);
    }

private:
    bool isMirror(TreeNode* n1, TreeNode* n2) {
        if (n1 == nullptr && n2 == nullptr) {
            return true;
        }
        
        if (n1 == nullptr || n2 == nullptr) {
            return false;
        }
        
        return n1->val == n2->val && isMirror(n1->left, n2->right) && isMirror(n1->right, n2->left);
    }
};





// 108. Convert Sorted Array to Binary Search Tree
// Example 1:
// Input: nums = [-10,-3,0,5,9]
// Output: [0,-3,9,-10,null,5]
// Explanation: [0,-10,5,null,-3,null,9] is also accepted

/**
 * Definition for a binary tree node.
 * struct TreeNode {
 *     int val;
 *     TreeNode *left;
 *     TreeNode *right;
 *     TreeNode() : val(0), left(nullptr), right(nullptr) {}
 *     TreeNode(int x) : val(x), left(nullptr), right(nullptr) {}
 *     TreeNode(int x, TreeNode *left, TreeNode *right) : val(x), left(left), right(right) {}
 * };
 */
class Solution {
private:
    TreeNode* convert(vector<int>& nums,int l,int r){
        if(l>r) return nullptr;

        int mid=l+(r-l)/2;
        TreeNode* root=new TreeNode(nums[mid]);

        root->left=convert(nums,l,mid-1);
        root->right=convert(nums,mid+1,r);

        return root;
    }
public:
    TreeNode* sortedArrayToBST(vector<int>& nums) {
        return convert(nums,0,nums.size()-1);
    }
};





// 110. Balanced Binary Tree
// Example 1:
// Input: root = [3,9,20,null,null,15,7]
// Output: true

/**
 * Definition for a binary tree node.
 * struct TreeNode {
 *     int val;
 *     TreeNode *left;
 *     TreeNode *right;
 *     TreeNode() : val(0), left(nullptr), right(nullptr) {}
 *     TreeNode(int x) : val(x), left(nullptr), right(nullptr) {}
 *     TreeNode(int x, TreeNode *left, TreeNode *right) : val(x), left(left), right(right) {}
 * };
 */
class Solution {
public:
    int height(TreeNode* r){
        if(r==NULL) return 0;
        int a = height(r->left);
        int b = height(r->right);
        return a>b ? a+1 : b+1 ;
    }
    bool isBalanced(TreeNode* root) {
        if(root==NULL) return true;
        if(abs(height(root->left)-height(root->right))>1) return false;
        if(isBalanced(root->left)&&isBalanced(root->right)) return true;
        return false;
    }
};




// 226. Invert Binary Tree
// Example 1:
// Input: root = [4,2,7,1,3,6,9]
// Output: [4,7,2,9,6,3,1]

/**
 * Definition for a binary tree node.
 * struct TreeNode {
 *     int val;
 *     TreeNode *left;
 *     TreeNode *right;
 *     TreeNode() : val(0), left(nullptr), right(nullptr) {}
 *     TreeNode(int x) : val(x), left(nullptr), right(nullptr) {}
 *     TreeNode(int x, TreeNode *left, TreeNode *right) : val(x), left(left), right(right) {}
 * };
 */
class Solution {
public:
    TreeNode* invertTree(TreeNode* root) {
        if (root == nullptr) {
            return nullptr;
        }
        
        TreeNode* temp = root->left;
        root->left = root->right;
        root->right = temp;
        
        invertTree(root->left);
        invertTree(root->right);
        
        return root;        
    }
};







// 112. Path Sum
// Example 1:
// Input: root = [5,4,8,11,null,13,4,7,2,null,null,null,1], targetSum = 22
// Output: true
/**
 * Definition for a binary tree node.
 * struct TreeNode {
 *     int val;
 *     TreeNode *left;
 *     TreeNode *right;
 *     TreeNode() : val(0), left(nullptr), right(nullptr) {}
 *     TreeNode(int x) : val(x), left(nullptr), right(nullptr) {}
 *     TreeNode(int x, TreeNode *left, TreeNode *right) : val(x), left(left), right(right) {}
 * };
 */
class Solution {
public:
    bool hasPathSum(TreeNode* root, int targetSum) {
        if (!root) return false;

        if (!root->left && !root->right) {
            return targetSum - root->val == 0;
        }

        targetSum -= root->val;

        return hasPathSum(root->left, targetSum) || hasPathSum(root->right, targetSum);        
    }
};






// 203. Remove Linked List Elements
// Example 1:
// Input: head = [1,2,6,3,4,5,6], val = 6
// Output: [1,2,3,4,5]
/**
 * Definition for singly-linked list.
 * struct ListNode {
 *     int val;
 *     ListNode *next;
 *     ListNode() : val(0), next(nullptr) {}
 *     ListNode(int x) : val(x), next(nullptr) {}
 *     ListNode(int x, ListNode *next) : val(x), next(next) {}
 * };
 */
class Solution {
public:
    ListNode* removeElements(ListNode* head, int val) {
        ListNode *temp = new ListNode(0);
        temp->next = head;
        ListNode *curr = temp;
        while(curr->next != NULL ){
            if(curr->next->val == val) curr->next = curr->next->next;
            else curr = curr->next;
        }
        return temp->next;
    }
};







// 231. Power of Two
// Example 1:
// Input: n = 1
// Output: true
// Explanation: 2^0 = 1
class Solution {
public:
    bool isPowerOfTwo(int n) {
        return n > 0 && (n & (n - 1)) == 0;
    }
};





// 258. Add Digits
// Example 1:
// Input: num = 38
// Output: 2
// Explanation: The process is
// 38 --> 3 + 8 --> 11
// 11 --> 1 + 1 --> 2 
// Since 2 has only one digit, return it.
class Solution {
public:
    int addDigits(int num) {
      int sum=0;
        while(num)
        {
            sum+=(num%10);
            num/=10;
        }
        if(sum<10)
            return sum;
        else
            return addDigits(sum);
    }
};







// 234. Palindrome Linked List
// Example 1:
// Input: head = [1,2,2,1]
// Output: true
/**
 * Definition for singly-linked list.
 * struct ListNode {
 *     int val;
 *     ListNode *next;
 *     ListNode() : val(0), next(nullptr) {}
 *     ListNode(int x) : val(x), next(nullptr) {}
 *     ListNode(int x, ListNode *next) : val(x), next(next) {}
 * };
 */
class Solution {
public:
    bool isPalindrome(ListNode* head) {
        // Some Brute Force Steps to follow
        // 1) Reverse the list and store it in r_head;
        // and then compare head->val and r_head->val if equal move both the pointers otherwise if not equal return false.
        // When the loop will be executed fully retrun true
         if(head == NULL || head->next == NULL){
            return (head);
        }
        ListNode *r_head = NULL;
        ListNode *ptr = head;
        while(ptr!=NULL){
            ListNode *temp = new ListNode(ptr->val);
            temp ->next = r_head;
            r_head = temp;
            ptr = ptr->next;
        }
        while(head && r_head){
            if(head->val != r_head->val){
                return false;
            }
            head = head->next;
            r_head = r_head->next;
        }
        return true;
    }
};







// 326. Power of Three
// Example 1:
// Input: n = 27
// Output: true
class Solution {
public:
    bool isPowerOfThree(int n) {
        if (n <= 0) return false;
        while (n % 3 == 0) {
            n /= 3;
        }
        return n == 1;
    }
};







//897. Increasing Order Search Tree
// Example 1:
// Input: root = [5,3,6,2,4,null,8,1,null,null,null,7,9]
// Output: [1,null,2,null,3,null,4,null,5,null,6,null,7,null,8,null,9]
/**
 * Definition for a binary tree node.
 * struct TreeNode {
 *     int val;
 *     TreeNode *left;
 *     TreeNode *right;
 *     TreeNode() : val(0), left(nullptr), right(nullptr) {}
 *     TreeNode(int x) : val(x), left(nullptr), right(nullptr) {}
 *     TreeNode(int x, TreeNode *left, TreeNode *right) : val(x), left(left), right(right) {}
 * };
 */
class Solution {
    TreeNode* ans = new TreeNode(0);
    TreeNode* head = ans;

public:
    TreeNode* increasingBST(TreeNode* root) {
        incOrder(root);
        return head->right;
    }

private:
    void incOrder(TreeNode* root) {
        if (root == nullptr) return;

        incOrder(root->left);

        ans->right = root;
        root->left = nullptr;
        ans = ans->right;

        incOrder(root->right);
    }
};






// 374. Guess Number Higher or Lower
// Example 1:
// Input: n = 10, pick = 6
// Output: 6
/** 
 * Forward declaration of guess API.
 * @param  num   your guess
 * @return 	     -1 if num is higher than the picked number
 *			      1 if num is lower than the picked number
 *               otherwise return 0
 * int guess(int num);
 */

class Solution {
public:
    int guessNumber(int n) {
        int left = 1, right = n , mid;
        while (left < right) {
            mid = left + (right - left) / 2;
            if (guess(mid) == 1) left = mid + 1;
            else right = mid;
        }
        return left;
    }
};






// 292. Nim Game
// Example 1:
// Input: n = 4
// Output: false
// Explanation: These are the possible outcomes:
// 1. You remove 1 stone. Your friend removes 3 stones, including the last stone. Your friend wins.
// 2. You remove 2 stones. Your friend removes 2 stones, including the last stone. Your friend wins.
// 3. You remove 3 stones. Your friend removes the last stone. Your friend wins.
// In all outcomes, your friend wins.
class Solution {
public:
    bool canWinNim(int n) {

        if (n % 4 != 0)
            return true;
        else
            return false;
    }
};






// 993. Cousins in Binary Tree
// Example 1:
// Input: root = [1,2,3,4], x = 4, y = 3
// Output: false
/**
 * Definition for a binary tree node.
 * struct TreeNode {
 *     int val;
 *     TreeNode *left;
 *     TreeNode *right;
 *     TreeNode() : val(0), left(nullptr), right(nullptr) {}
 *     TreeNode(int x) : val(x), left(nullptr), right(nullptr) {}
 *     TreeNode(int x, TreeNode *left, TreeNode *right) : val(x), left(left), right(right) {}
 * };
 */
class Solution {
public:
    bool isCousins(TreeNode* root, int x, int y) {
        return level(root, x, 0) == level(root, y, 0) && !isSiblings(root, x, y);
    }

    int level(TreeNode* node, int val, int l) {
        if (!node) return 0;
        if (node->val == val) return l;

        int left = level(node->left, val, l + 1);
        if (left != 0) return left;

        return level(node->right, val, l + 1);
    }

    bool isSiblings(TreeNode* node, int x, int y) {
        if (!node) return false;
        if (node->left && node->right) {
            if ((node->left->val == x && node->right->val == y) ||
                (node->left->val == y && node->right->val == x)) return true;
        }

        return isSiblings(node->left, x, y) || isSiblings(node->right, x, y);
    }
};







//64. Minimum Path Sum
class Solution {
public:
    int minPathSum(vector<vector<int>>& grid) {
        int m = grid.size();
        int n = grid[0].size();

        vector<vector<int>>dp(m,vector<int>(n,0));
        dp[0][0]=grid[0][0];
        for(int j=1;j<n;j++){
            dp[0][j]=grid[0][j]+dp[0][j-1];
        }
        for(int i=1;i<m;i++){
            dp[i][0]=grid[i][0]+dp[i-1][0];
        }
        for(int i=1;i<m;i++){
            for(int j=1;j<n;j++){
                dp[i][j]=grid[i][j]+min(dp[i-1][j],dp[i][j-1]);
            }
        }
        return dp[m-1][n-1];
    }
};




// 278. First Bad Version
// Example 1:
// Input: n = 5, bad = 4
// Output: 4
class Solution {
public:
    int firstBadVersion(int n) {
        int left = 1;
        int right = n;
        while (left < right) {
            int mid = left + (right - left) / 2;
            if (isBadVersion(mid)) {
                right = mid;
            } else {
                left = mid + 1;
            }
        }
        return left;
    }
};





// 342. Power of Four
// Example 1:
// Input: n = 16
// Output: true
class Solution {
public:
    bool isPowerOfFour(int n) {
        if (n <= 0) {
            return false;
        }
        return fmod(log(n) / log(4), 1.0) == 0.0;        
    }
};






// 693. Binary Number with Alternating Bits
// Example 1:
// Input: n = 5
// Output: true
class Solution {
public:
    bool hasAlternatingBits(int n) {
        while(n>0){
            int curr = n & 1;
            int next = (n>>1) & 1;
            if(n>0 && curr == next){
                return false;
            }
            n = n>>1;
        }
        return true;
    }
};







// 78. Subsets
// Example 1:
// Input: nums = [1,2,3]
// Output: [[],[1],[2],[1,2],[3],[1,3
class Solution {
public:
    vector<vector<int>> subsets(vector<int>& nums) {
        vector<vector<int>> ans;
        int n = nums.size();
 
        for(int mask=0; mask<(1<<n); mask++){
            vector<int> currSubset;
            for(int i=0; i<n; i++){
                if(mask & (1<<i)){
                    currSubset.push_back(nums[i]);
                }
            }
            ans.push_back(currSubset);
        }
        return ans;
    }
};
 







// 404. Sum of Left Leaves
// Example 1:
// Input: root = [3,9,20,null,null,15,7]
// Output: 24
// Explanation: There are two left leaves in the binary tree, with values 9 and 15 respectively.
/**
 * Definition for a binary tree node.
 * struct TreeNode {
 *     int val;
 *     TreeNode *left;
 *     TreeNode *right;
 *     TreeNode() : val(0), left(nullptr), right(nullptr) {}
 *     TreeNode(int x) : val(x), left(nullptr), right(nullptr) {}
 *     TreeNode(int x, TreeNode *left, TreeNode *right) : val(x), left(left), right(right) {}
 * };
 */
class Solution {
public:
    int ans = 0;
    void sum(TreeNode* root)
    {
        if(root == NULL) return;
        if(root->left)    // checking if it has left child
        {
            // checking if the left child is a leaf or not.
            if(root->left->left == NULL && root->left->right == NULL) 
                ans += root->left->val;
        }
        sum(root->left);
        sum(root->right);
    }
    int sumOfLeftLeaves(TreeNode* root) {
        sum(root);
        return ans;
    }
};





// 563. Binary Tree Tilt
// Example 1:
// Input: root = [1,2,3]
// Output: 1
/**
 * Definition for a binary tree node.
 * struct TreeNode {
 *     int val;
 *     TreeNode *left;
 *     TreeNode *right;
 *     TreeNode() : val(0), left(nullptr), right(nullptr) {}
 *     TreeNode(int x) : val(x), left(nullptr), right(nullptr) {}
 *     TreeNode(int x, TreeNode *left, TreeNode *right) : val(x), left(left), right(right) {}
 * };
 */
class Solution {
public:
    int total=0;
    int findTilt(TreeNode * root){
        dfs(root);
        return total;
    }
    int dfs(TreeNode* Node) {
        if(!Node) return 0;
        int totall=dfs(Node->left);
        int totalr=dfs(Node->right);
        total+=abs(totall-totalr);
        return Node->val+totall+totalr;
    }
};





// 965. Univalued Binary Tree
// Example 1:
// Input: root = [1,1,1,1,1,null,1]
// Output: true
/**
 * Definition for a binary tree node.
 * struct TreeNode {
 *     int val;
 *     TreeNode *left;
 *     TreeNode *right;
 *     TreeNode() : val(0), left(nullptr), right(nullptr) {}
 *     TreeNode(int x) : val(x), left(nullptr), right(nullptr) {}
 *     TreeNode(int x, TreeNode *left, TreeNode *right) : val(x), left(left), right(right) {}
 * };
 */
class Solution {
public:
    bool isUnivalTree(TreeNode* root) {
        if (is(root) == 0) {
            return 1;
        } else {
            return 0;
        }
    }

    int is(TreeNode* root) {
        if (root == nullptr) return 0;  // stop if null

        int a = 0;
        int b = 0;

        if (((root->left == nullptr) || (root->left->val == root->val)) &&
            ((root->right == nullptr) || (root->right->val == root->val))) {
            a++;
        } else {
            b++;
        }

        if (root->left) b += is(root->left);
        if (root->right) b += is(root->right);

        return b;
    }
};






// 543. Diameter of binary tree
// Example 1:
// Input: root = [1,2,3,4,5]
// Output: 3
// Explanation: 3 is the length of the path [4,2,1,3] or [5,2,1,3].
/**
 * Definition for a binary tree node.
 * struct TreeNode {
 *     int val;
 *     TreeNode *left;
 *     TreeNode *right;
 *     TreeNode() : val(0), left(nullptr), right(nullptr) {}
 *     TreeNode(int x) : val(x), left(nullptr), right(nullptr) {}
 *     TreeNode(int x, TreeNode *left, TreeNode *right) : val(x), left(left), right(right) {}
 * };
 */
class Solution {
public:
    int diameterOfBinaryTree(TreeNode* root) {
        // Define a helper function to calculate the diameter recursively
        int res = 0;
        diameter(root, res);
        return res;
    }

private:
    int diameter(TreeNode* curr, int& res){
        // Base case: if the current node is null, return 0
        if (!curr) return 0;
        
        // Recursively calculate the diameter of left and right subtrees
        int left = diameter(curr->left, res);
        int right = diameter(curr->right, res);

        // Update the maximum diameter encountered so far
        res = std::max(res, left + right);
        
        // Return the depth of the current node
        return std::max(left, right) + 1;
    }
};




// 1971. Find if Path Exists in Graph
// Example 1:
// Input: n = 3, edges = [[0,1],[1,2],[2,0]], source = 0, destination = 2
// Output: true
// Explanation: There are two paths from vertex 0 to vertex 2:
// - 0 → 1 → 2
// - 0 → 2
class Solution {
public:
    bool solve(vector<vector<int>>&adjList,int src,int dest,vector<int>&visited){
        // we will solve with the bfs 
        queue<int> q;
        q.push(src);
        visited[src]=true;
        while(!q.empty()){
            int frontNode = q.front();
            q.pop();
            if(frontNode==dest) return true;
            int n = adjList[frontNode].size();
            for(int i=0;i<n;i++){
                if(!visited[adjList[frontNode][i]]){
                    q.push(adjList[frontNode][i]);
                    visited[adjList[frontNode][i]]=true;
                }
            }
        }
        return false;
    }
    bool validPath(int n, vector<vector<int>>& edges, int source, int destination) {
        vector<vector<int>> adjList(n);
        for(auto it : edges){
            int u = it[0];
            int v = it[1];
            adjList[u].push_back(v);
            adjList[v].push_back(u);
        }
        vector<int> visited(n,false);
        return solve(adjList,source,destination,visited);
    }
};





// 572. Subtree of Another Tree
// Example 1:
// Input: root = [3,4,5,1,2], subRoot = [4,1,2]
// Output: true
/**
 * Definition for a binary tree node.
 * struct TreeNode {
 *     int val;
 *     TreeNode *left;
 *     TreeNode *right;
 *     TreeNode() : val(0), left(nullptr), right(nullptr) {}
 *     TreeNode(int x) : val(x), left(nullptr), right(nullptr) {}
 *     TreeNode(int x, TreeNode *left, TreeNode *right) : val(x), left(left), right(right) {}
 * };
 */
class Solution {
    bool isSame(TreeNode* root,TreeNode* subRoot){
        if(subRoot!=nullptr&&root!=nullptr){
            if(root->val==subRoot->val){
                return isSame(root->left,subRoot->left)&&isSame(root->right,subRoot->right);
            }
            return false;
        }
        if(subRoot==root){
            return true;
        }
        else{return false;}
    }
public:
    bool isSubtree(TreeNode* root, TreeNode* subRoot) {
        if(root!=nullptr){
            if(root->val==subRoot->val){
                if(isSame(root,subRoot)){
                    return true;
                }
            }
            return isSubtree(root->left,subRoot)||isSubtree(root->right,subRoot);
        }
        return false;
    }
};




// 2331. Evaluate Boolean Binary Tree
// Example 1:
// Input: root = [2,1,3,null,null,0,1]
// Output: true
// Explanation: The above diagram illustrates the evaluation process.
// The AND node evaluates to False AND True = False.
// The OR node evaluates to True OR False = True.
// The root node evaluates to True, so we return true.
/**
 * Definition for a binary tree node.
 * struct TreeNode {
 *     int val;
 *     TreeNode *left;
 *     TreeNode *right;
 *     TreeNode() : val(0), left(nullptr), right(nullptr) {}
 *     TreeNode(int x) : val(x), left(nullptr), right(nullptr) {}
 *     TreeNode(int x, TreeNode *left, TreeNode *right) : val(x), left(left), right(right) {}
 * };
 */
class Solution {
public:
    bool evaluateTree(TreeNode* root) {
        if(root->val==0 || root->val==1){
            return root->val;
        }
        bool a = evaluateTree(root->left);
        bool b = evaluateTree(root->right);
        if(root->val==2){
            return a || b;
        }
        else{
            return a && b;
        }

    }
};






//637. Average of levels in binary tree 
// Example 1:
// Input: root = [3,9,20,null,null,15,7]
// Output: [3.00000,14.50000,11.00000]
// Explanation: The average value of nodes on level 0 is 3, on level 1 is 14.5, and on level 2 is 11.
// Hence return [3, 14.5, 11].
/**
 * Definition for a binary tree node.
 * struct TreeNode {
 *     int val;
 *     TreeNode *left;
 *     TreeNode *right;
 *     TreeNode() : val(0), left(nullptr), right(nullptr) {}
 *     TreeNode(int x) : val(x), left(nullptr), right(nullptr) {}
 *     TreeNode(int x, TreeNode *left, TreeNode *right) : val(x), left(left), right(right) {}
 * };
 */
class Solution {
public:
    vector<double> averageOfLevels(TreeNode* root) {
        vector<double> res;
        if (!root) return res;

        queue<TreeNode*> q;
        q.push(root);

        while (!q.empty()) {
            int size = q.size();
            double sum = 0;

            for (int i = 0; i < size; ++i) {
                TreeNode* node = q.front(); q.pop();
                sum += node->val;
                if (node->left) q.push(node->left);
                if (node->right) q.push(node->right);
            }

            res.push_back(sum / size);
        }

        return res;
    }
};








// 671. Second Minimum Node In a Binary Tree
// Example 1:
// Input: root = [2,2,5,null,null,5,7]
// Output: 5
//Explanation: The smallest value is 2, the second smallest value is 5.
/**
 * Definition for a binary tree node.
 * struct TreeNode {
 *     int val;
 *     TreeNode *left;
 *     TreeNode *right;
 *     TreeNode() : val(0), left(nullptr), right(nullptr) {}
 *     TreeNode(int x) : val(x), left(nullptr), right(nullptr) {}
 *     TreeNode(int x, TreeNode *left, TreeNode *right) : val(x), left(left), right(right) {}
 * };
 */
class Solution {
public:
    int findSecondMinimumValue(TreeNode* root) {
        if(root == NULL) return -1;

        std::queue<TreeNode*> q;
        q.push(root);
        int minVal = root->val, secondMin = INT_MAX;
        bool found = false;
        
        while(!q.empty()) {
            TreeNode* currNode = q.front();
            q.pop();

            if(currNode->left != NULL) {
                q.push(currNode->left);
                q.push(currNode->right);

                if(currNode->left->val != minVal) {
                    secondMin = min(secondMin, currNode->left->val);
                    found = true;
                }
                if(currNode->right->val != minVal) {
                    secondMin = min(secondMin, currNode->right->val);
                    found = true;
                }
            }
        }
        return found ? secondMin : -1;
    }
};





//1379. Find a corresponding node of a Binary Tree in a clone of that Tree
// Example 1:
// Input: tree = [7,4,3,null,null,6,19], target = 3
// Output: 3
/**
 * Definition for a binary tree node.
 * struct TreeNode {
 *     int val;
 *     TreeNode *left;
 *     TreeNode *right;
 *     TreeNode(int x) : val(x), left(NULL), right(NULL) {}
 * };
 */
class Solution {
public:
    TreeNode* getTargetCopy(
        TreeNode* original,
        TreeNode* cloned,
        TreeNode* target
    ) {
        if (original == nullptr) {
            return nullptr;
        }

        if (original == target) {
            return cloned;
        }

        TreeNode* res = getTargetCopy(
            original->left,
            cloned->left,
            target
        );

        if (res != nullptr) {
            return res;
        }

        return getTargetCopy(
            original->right,
            cloned->right,
            target
        );
    }
};





// 872. Leaf - similar trees
// Example 1:
// Input: root1 = [3,5,1,6,2,9,8,null,null,7,4], root2 = [3,5,1,6,2,9,8,null,null,7,4]
// Output: true
/**
 * Definition for a binary tree node.
 * struct TreeNode {
 *     int val;
 *     TreeNode *left;
 *     TreeNode *right;
 *     TreeNode() : val(0), left(nullptr), right(nullptr) {}
 *     TreeNode(int x) : val(x), left(nullptr), right(nullptr) {}
 *     TreeNode(int x, TreeNode *left, TreeNode *right) : val(x), left(left), right(right) {}
 * };
 */
class Solution {
public:
    void fun(TreeNode* root,vector<int>&ans){
        if(!root){
            return;
        }
        if(root->left==nullptr && root->right==nullptr){
            ans.push_back(root->val);
        }
        fun(root->left,ans);
        fun(root->right,ans);
    }
    bool leafSimilar(TreeNode* root1, TreeNode* root2) {
        vector<int>a1;
        vector<int>a2;
        fun(root1,a1);
        fun(root2,a2);
        return a1==a2;
    }
};





// 617. Merge two binary trees
// Example 1:
// Input: root1 = [1,3,2,5], root2 = [2,1,3,null,4,null,7]
// Output: [3,4,5,5,4,null,7]
/**
 * Definition for a binary tree node.
 * struct TreeNode {
 *     int val;
 *     TreeNode *left;
 *     TreeNode *right;
 *     TreeNode() : val(0), left(nullptr), right(nullptr) {}
 *     TreeNode(int x) : val(x), left(nullptr), right(nullptr) {}
 *     TreeNode(int x, TreeNode *left, TreeNode *right) : val(x), left(left), right(right) {}
 * };
 */
class Solution {
public:
    TreeNode* mergeTrees(TreeNode* root1, TreeNode* root2) {
        if (!root1){
            return root2;
        }
        if (!root1){
            return root1;
        }
        if(root1 && root2){
            TreeNode* root=new TreeNode(root1->val + root2->val);
            root->left=mergeTrees(root1->left,root2->left);
            root->right=mergeTrees(root1->right,root2->right);
            return root;
        }
        return root1;
    }
};







// 2053. Kth Distinct String in an Array
// Example 1:
// Input: arr = ["d","b","c","b","c","a"], k = 2
// Output: "a"
class Solution {
public:
    string kthDistinct(vector<string>& arr, int k) {
        unordered_map<string, int> freq;
        for (const string& s : arr) {
            freq[s]++;
        }
        for (const string& s : arr) {
            if (freq[s] == 1) {
                k--;
                if (k == 0) return s;
            }
        }
        return "";
    }
};





// 1791. Find Center of Star Graph
// Example 1:
// Input: edges = [[1,2],[2,3],[4,2]]
// Output: 2
class Solution {
public:
    int findCenter(auto& A) {
        return A[0][0] == A[1][0] || A[0][0] == A[1][1] ? A[0][0] : A[0][1];
    }
};





// 278. First Bad Version
// Example 1:
// Input: n = 5, bad = 4
// Output: 4
class Solution {
public:
    int firstBadVersion(int n) {
        auto versions = views::iota(1, n);
        return ranges::lower_bound(versions, true, {}, isBadVersion) - versions.begin() + 1;
    }
};