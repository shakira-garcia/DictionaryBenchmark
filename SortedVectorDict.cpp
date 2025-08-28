#include "SortedVectorDict.hpp"
#include <vector>
#include <algorithm>

static std::vector<int> data; // shared container

void SortedVectorDict::insert(int value) {
    // find where value should go
    auto pos = std::lower_bound(data.begin(), data.end(), value);
    data.insert(pos, value); // insert in sorted order
}

bool SortedVectorDict::lookup(int value) const {
    // binary search for quick lookup
    return std::binary_search(data.begin(), data.end(), value);
}

void SortedVectorDict::remove(int value) {
    for (size_t i = 0; i < data.size(); ++i) {
        if (data[i] == value) { // found match
            // shift everything down one position
            for (size_t j = i; j + 1 < data.size(); ++j) {
                data[j] = data[j + 1];
            }
            data.pop_back(); // remove last duplicate
            return;
        }
    }
}