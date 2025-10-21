#include <iostream>

// Function to perform linear search
int linearSearch(int arr[], int n, int key) {
    // Iterate through the array from the beginning to the end
    for (int i = 0; i < n; i++) {
        // If the current element matches the key, return its index
        if (arr[i] == key) {
            return i;
        }
    }
    // If the key is not found after traversing the entire array, return -1
    return -1;
}

int main() {
    int arr[] = {10, 25, 45, 30, 75, 90}; // Example array
    int n = sizeof(arr) / sizeof(arr[0]); // Calculate the number of elements in the array
    int key = 30; // The element to search for

    int result = linearSearch(arr, n, key); // Perform the linear search

    // Print the result based on whether the element was found
    if (result != -1) {
        std::cout << "Element found at index: " << result << std::endl;
    } else {
        std::cout << "Element not found in the array." << std::endl;
    }

    // Another example for an element not present
    key = 100; 
    result = linearSearch(arr, n, key);
    if (result != -1) {
        std::cout << "Element found at index: " << result << std::endl;
    } else {
        std::cout << "Element not found in the array." << std::endl;
    }

    return 0;
}
