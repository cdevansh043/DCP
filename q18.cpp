//Find the maximum sum rectangle in a 2D matrix.


#include <iostream>
#include <vector>
#include <climits>

using namespace std;

// Standard 1D Kadane's algorithm that also records start and end indices
int kadane(const vector<int>& arr, int& start, int& finish) {
    int max_sum = INT_MIN;
    int current_sum = 0;
    int local_start = 0;

    finish = -1; // Flag to detect if all numbers are negative

    for (int i = 0; i < arr.size(); i++) {
        current_sum += arr[i];

        if (current_sum > max_sum) {
            max_sum = current_sum;
            start = local_start;
            finish = i;
        }

        // If running sum drops below 0, reset and start fresh from the next index
        if (current_sum < 0) {
            current_sum = 0;
            local_start = i + 1;
        }
    }

    // Edge case: Every element in the 1D array is negative
    if (finish == -1) {
        max_sum = arr[0];
        start = finish = 0;
        for (int i = 1; i < arr.size(); i++) {
            if (arr[i] > max_sum) {
                max_sum = arr[i];
                start = finish = i;
            }
        }
    }

    return max_sum;
}

void findMaxSumRectangle(const vector<vector<int>>& matrix) {
    if (matrix.empty() || matrix[0].empty()) return;

    int rows = matrix.size();
    int cols = matrix[0].size();

    int max_sum = INT_MIN;
    int final_left = 0, final_right = 0, final_top = 0, final_bottom = 0;

    // Fix the left column boundary
    for (int left = 0; left < cols; left++) {
        vector<int> temp(rows, 0);

        // Expand the right column boundary
        for (int right = left; right < cols; right++) {
            
            // Squash row sums between 'left' and 'right'
            for (int i = 0; i < rows; i++) {
                temp[i] += matrix[i][right];
            }

            // Find the best top and bottom rows for this column slice
            int top = 0, bottom = 0;
            int current_sum = kadane(temp, top, bottom);

            // Update global maximum and boundaries
            if (current_sum > max_sum) {
                max_sum = current_sum;
                final_left = left;
                final_right = right;
                final_top = top;
                final_bottom = bottom;
            }
        }
    }

    cout << "Maximum Sum: " << max_sum << "\n";
    cout << "Top-Left: (" << final_top << ", " << final_left << ")\n";
    cout << "Bottom-Right: (" << final_bottom << ", " << final_right << ")\n\n";

    cout << "Submatrix:\n";
    for (int i = final_top; i <= final_bottom; i++) {
        for (int j = final_left; j <= final_right; j++) {
            cout << matrix[i][j] << "\t";
        }
        cout << "\n";
    }
}

int main() {
    vector<vector<int>> matrix = {
        { 1,  2, -1, -4, -20},
        {-8, -3,  4,  2,   1},
        { 3,  8, 10,  1,   3},
        {-4, -1,  1,  7,  -6}
    };

    findMaxSumRectangle(matrix);

    return 0;
}
