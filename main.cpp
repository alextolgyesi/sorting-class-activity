#include "heapSort.h"
using namespace std;

int main() {
    vector<int> numbers = {22, 6, 13, 22, 6, 13, 22, 5, 13, 12, 27};
    printVec(numbers);
    heapSort(numbers);
    return 0;
}