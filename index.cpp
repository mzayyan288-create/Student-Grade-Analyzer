#include <iostream>
#include <vector>
#include <limits>

using namespace std;

double calculateAverage(const vector<int>& scores) {
    double sum = 0;
    for (int s : scores) sum += s;
    return sum / scores.size();
}

int findHighest(const vector<int>& scores) {
    int high = scores[0];
    for (int s : scores) 
        if (s > high) high = s;
    return high;
}

int findLowest(const vector<int>& scores) {
    int low = scores[0];
    for (int s : scores) 
        if (s < low) low = s;
    return low;
}

int main() {
    vector<int> scores;
    int score;

    cout << "=== Student Grade Analyzer ===\n";
    cout << "Enter student scores (type -1 to finish):\n";

    while (true) {
        cout << "Score: ";
        cin >> score;

        if (!cin) { 
            cin.clear();
            cin.ignore(numeric_limits<streamsize>::max(), '\n');
            cout << "Invalid input. Try again.\n";
            continue;
        }

        if (score == -1) break;

        if (score < 0 || score > 100) {
            cout << "Score must be between 0 and 100.\n";
            continue;
        }

        scores.push_back(score);
    }

    if (scores.empty()) {
        cout << "No scores entered. Exiting.\n";
        return 0;
    }

    cout << "\n--- Results ---\n";
    cout << "Average score: " << calculateAverage(scores) << endl;
    cout << "Highest score: " << findHighest(scores) << endl;
    cout << "Lowest score:  " << findLowest(scores) << endl;

    return 0;
}
