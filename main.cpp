#include <iostream>
#include <vector>
#include <string>
#include <algorithm>
#include <numeric>
#include <map>

// Returns n! iteratively to avoid stack overflow on large inputs
long long factorial(int n) {
    if (n < 0) throw std::invalid_argument("factorial undefined for negative numbers");
    long long result = 1;
    for (int i = 2; i <= n; i++) result *= i;
    return result;
}

bool isPrime(int n) {
    if (n < 2) return false;
    if (n == 2) return true;
    if (n % 2 == 0) return false;
    for (int i = 3; i * i <= n; i += 2) {
        if (n % i == 0) return false;
    }
    return true;
}

std::string reverseString(const std::string& s) {
    return std::string(s.rbegin(), s.rend());
}

int binarySearch(const std::vector<int>& arr, int target) {
    int left = 0, right = static_cast<int>(arr.size()) - 1;
    while (left <= right) {
        int mid = left + (right - left) / 2;
        if (arr[mid] == target) return mid;
        else if (arr[mid] < target) left = mid + 1;
        else right = mid - 1;
    }
    return -1;
}

double average(const std::vector<int>& v) {
    if (v.empty()) return 0.0;
    return static_cast<double>(std::accumulate(v.begin(), v.end(), 0)) / v.size();
}

// Returns frequency count of each character
std::map<char, int> charFrequency(const std::string& s) {
    std::map<char, int> freq;
    for (char c : s) freq[c]++;
    return freq;
}

bool isPalindrome(const std::string& s) {
    std::string cleaned;
    for (char c : s) if (std::isalnum(c)) cleaned += std::tolower(c);
    return cleaned == std::string(cleaned.rbegin(), cleaned.rend());
}

int main() {
    std::cout << "=== Factorial ===" << std::endl;
    for (int n : {0, 1, 5, 10}) {
        std::cout << n << "! = " << factorial(n) << std::endl;
    }

    std::cout << "\n=== Primes up to 30 ===" << std::endl;
    for (int i = 2; i <= 30; i++) {
        if (isPrime(i)) std::cout << i << " ";
    }
    std::cout << std::endl;

    std::cout << "\n=== String Operations ===" << std::endl;
    std::string word = "HelloWorld";
    std::cout << "Reverse of '" << word << "': " << reverseString(word) << std::endl;
    std::cout << "Is 'racecar' a palindrome? " << (isPalindrome("racecar") ? "yes" : "no") << std::endl;
    std::cout << "Is 'hello' a palindrome? " << (isPalindrome("hello") ? "yes" : "no") << std::endl;

    std::cout << "\n=== Binary Search ===" << std::endl;
    std::vector<int> sorted = {1, 3, 5, 7, 9, 11, 13, 15};
    for (int target : {7, 1, 15, 6}) {
        int idx = binarySearch(sorted, target);
        if (idx != -1) std::cout << target << " found at index " << idx << std::endl;
        else std::cout << target << " not found" << std::endl;
    }

    std::cout << "\n=== Statistics ===" << std::endl;
    std::vector<int> nums = {4, 8, 15, 16, 23, 42};
    std::cout << "Average: " << average(nums) << std::endl;
    std::cout << "Min: " << *std::min_element(nums.begin(), nums.end()) << std::endl;
    std::cout << "Max: " << *std::max_element(nums.begin(), nums.end()) << std::endl;

    std::cout << "\n=== Char Frequency of 'banana' ===" << std::endl;
    for (auto& [ch, cnt] : charFrequency("banana")) {
        std::cout << "'" << ch << "': " << cnt << std::endl;
    }

    return 0;
}
