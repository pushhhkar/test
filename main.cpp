#include <iostream>
#include <vector>
#include <string>
#include <algorithm>

int factorial(int n) {
    if (n <= 1) return 1;
    return n * factorial(n - 1);
}

bool isPrime(int n) {
    if (n < 2) return false;
    for (int i = 2; i * i <= n; i++) {
        if (n % i == 0) return false;
    }
    return true;
}

std::string reverseString(const std::string& s) {
    std::string result = s;
    std::reverse(result.begin(), result.end());
    return result;
}

int binarySearch(const std::vector<int>& arr, int target) {
    int left = 0, right = arr.size() - 1;
    while (left <= right) {
        int mid = left + (right - left) / 2;
        if (arr[mid] == target) return mid;
        else if (arr[mid] < target) left = mid + 1;
        else right = mid - 1;
    }
    return -1;
}

int highestScore(const std::vector<int>& scores) {
    int highest = 0;

    for (int score : scores) {
        if (score > highest) {
            highest = score;
        }
    }

    return highest;
}

int main() {
    std::cout << "Factorial of 5: " << factorial(5) << std::endl;

    std::cout << "Prime numbers up to 20: ";
    for (int i = 2; i <= 20; i++) {
        if (isPrime(i)) std::cout << i << " ";
    }
    std::cout << std::endl;

    std::string word = "HelloWorld";
    std::cout << "Reverse of '" << word << "': " << reverseString(word) << std::endl;

    std::vector<int> sorted = {1, 3, 5, 7, 9, 11, 13, 15};
    int idx = binarySearch(sorted, 7);
    std::cout << "Binary search for 7: found at index " << idx << std::endl;

    return 0;
}
