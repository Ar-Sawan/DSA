// // #(1) Reverse an Array
// // Given an array, reverse its elements in-place using two pointers.

// // Example:
// // Input: arr = [1, 2, 3, 4, 5]
// // Output: [5, 4, 3, 2, 1]
// #include <iostream>
// #include <vector>
// using namespace std;

// void reverseArray(vector<int>& arr) {
//     int left = 0;
//     int right = arr.size() - 1;

//     while (left < right) {
//         // Swap the elements
//         swap(arr[left], arr[right]);

//         // Move the pointers
//         left++;
//         right--;
//     }
// }

// int main() {
//     vector<int> arr = {1, 2, 3, 4, 5};

//     reverseArray(arr);

//     // Print the reversed array
//     for (int i = 0; i < arr.size(); i++) {
//         cout << arr[i] << " ";
//     }

//     return 0;
// }



// // Check Palindrome
// // Determine whether a string reads the same from left to right and right to left.
// // Example:
// // Input: s = "madam"
// // Output: true

// #include <iostream>
// #include <string>
// using namespace std;

// bool isPalindrome(string s) {
//     int left = 0;
//     int right = s.length() - 1;

//     while (left < right) {
//         if (s[left] != s[right]) {
//             return false;
//         }

//         left++;
//         right--;
//     }

//     return true;
// }

// int main() {
//     string s = "madam";

//     if (isPalindrome(s)) {
//         cout << "true";
//     } else {
//         cout << "false";
//     }

//     return 0;
// }