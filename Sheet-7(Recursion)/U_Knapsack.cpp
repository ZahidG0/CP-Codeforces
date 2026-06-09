#include <iostream>
#include <algorithm>
using namespace std;

int N, W;
int weight[25], value[25];

int knapsack(int index, int capacity) {

    if (index >= N || capacity == 0) {
        return 0;
    }
    

    if (weight[index] > capacity) {
        return knapsack(index + 1, capacity);
    }
    
    // Option 1: Current item নিলাম
    int take = value[index] + knapsack(index + 1, capacity - weight[index]);
    
    // Option 2: Current item নিলাম না
    int skip = knapsack(index + 1, capacity);
    
    return max(take, skip);
}

int main() {

    cin >> N >> W;
    
    for (int i = 0; i < N; i++) {
        cin >> weight[i] >> value[i];
    }
    
    int max_value = knapsack(0, W);
    
    cout << max_value << endl;
    
    return 0;
}