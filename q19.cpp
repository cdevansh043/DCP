// Given arrival and departure times, find the minimum number of platforms required


// Arrival:   [900, 940, 950, 1100, 1500, 1800]

// Departure: [910, 1200, 1120, 1130, 1900, 2000]

// Output: 3


#include <iostream>
#include <vector>
#include <stack>


int main(){
    std::vector<int> arr = {900, 940, 950, 1100, 1500, 1800};
    std::vector<int> dept = {910, 1200, 1120, 1130, 1900, 2000};

    std::vector<std::pair<int,int>> trains;

    for(size_t i = 0; i < arr.size(); i++){
        trains.push_back({arr[i],dept[i]});
    }

    std::sort(trains.begin(),trains.end());

    std::priority_queue<int, std::vector<int>, std::greater<int>> minHeap;

    for(const auto& train: trains){
        int arrival = train.first;
        int departure = train.second;

        if (!minHeap.empty() && minHeap.top() < arrival) {
            minHeap.pop();
        }

        minHeap.push(departure);
    }

    std::cout << "Output: " << minHeap.size() << "\n";

    return 0;
}