# Dictionary Benchmark Lab

## Student Information
- **Name:** Shakira Garcia
- **Student ID:** 008218438
- - **Repository Link:** https://github.com/shakira-garcia/DictionaryBenchmark.git

---

## Collaboration & Sources
This project is my own work.

I did use some outside resources for help:
- **GeeksforGeeks**: I read their article on singly linked lists to better understand how nodes are created and connected.  
  [GeeksforGeeks – Introduction to Singly Linked List](https://www.geeksforgeeks.org/dsa/introduction-to-singly-linked-list/)
- **ChatGPT (AI tool)**: I asked for help when I was stuck with errors, to explain concepts (like why binary search doesn’t work with linked lists), and to suggest how to write comments.
- **Lab handout: These gave the actual requirements and structure of the assignment.

 I implemented all functions (`insert`, `lookup`, `remove`) myself after learning from these references.

---

## Implementation Details
This project builds different versions of a dictionary (a structure that can store numbers, search for them, and remove them). All versions have the same three operations:
- `insert` → add a number
- `lookup` → check if a number is there
- `remove` → delete a number

The differences are in **how the data is stored**:

1. **UnsortedVectorDict**
    - Uses a vector (like an array that can grow).
    - New numbers are just added to the end.
    - Searching means checking each number one by one.

2. **SortedVectorDict**
    - Uses a vector, but keeps it sorted.
    - When inserting, the new number is put in the right place (this may mean shifting other numbers).
    - Searching is faster because it uses **binary search**.

3. **UnsortedLinkedListDict**
    - Uses a linked list. Each number is stored in a node that points to the next node.
    - New numbers are added at the start of the list.
    - Searching and removing means walking through the list one node at a time.

4. **SortedLinkedListDict**
    - Also a linked list, but always kept in sorted order.
    - To insert, the program finds the right spot in the list before adding the new number.
    - Searching is still one node at a time, but it can stop early if the number in the list is already bigger than the one we’re looking for.

### Design Notes
- At first I thought about using binary search in the **SortedLinkedListDict**, but binary search only works when you can “jump” directly to the middle of a structure (like in a vector). A linked list can only be walked step by step, so I used a simple linear search with early stopping.
- In **SortedVectorDict**, I noticed the code had `static std::vector<int> data;`. That means all dictionary objects share the same data. I debated changing it so each dictionary object has its own vector, which is usually better, but I left the original structure in place to match the starter code.

---

## Testing & Status
### What Works
- All three functions (`insert`, `lookup`, and `remove`) are implemented for each dictionary type.
- I added a simple test in `main.cpp` to make sure `remove` really works.
- Benchmarks run for `insert` and `lookup`, and results are printed to the console and saved in `benchmark_results_avgonly.csv`.

### What Doesn’t Work / Limitations
- The program does not measure how fast `remove` is — it only checks if it works correctly.
- The linked list versions don’t clean up memory when the dictionary is destroyed (no destructor written).

### How to Test
1. Build the project with CMake and run `DictionaryBenchmark`.
2. Watch the console:
    - You’ll see timing results for insert and lookup.
    - You’ll also see a message like:
      ```
      Remove operation works: 42 successfully removed
      ```  
3. Check the file `benchmark_results_avgonly.csv` for timing data.

#### Example Remove Test in `main.cpp`
```cpp
// --- Simple remove test ---
UnsortedVectorDict testDict;   // make a test dictionary
testDict.insert(42);           // add 42
testDict.insert(99);           // add 99
testDict.remove(42);           // remove 42

// check if 42 is gone
if (!testDict.lookup(42)) {
    std::cout << "Remove operation works: 42 successfully removed\n";
} else {
    std::cout << "Remove operation failed: 42 still present\n";
}
// ---------------------------

