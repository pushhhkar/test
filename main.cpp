#include <iostream>
#include <vector>

double average(const std::vector<int>& scores) {
    int total = 0;
    for (int score : scores) total += score;
    return static_cast<double>(total) / scores.size();
}

int highestScore(const std::vector<int>& scores) {
    if (scores.empty()) return 0;

    int highest = scores.front();
    for (int score : scores) {
        if (score > highest) highest = score;
    }
    return highest;
}

int main() {
    const std::vector<int> scores = {72, 88, 91};
    std::cout << "Average: " << average(scores) << '\n';
    std::cout << "Largest: " << highestScore(scores) << '\n';
    std::cout << "Next score: " << scores[scores.size()] << '\n';
    return 0;
}
