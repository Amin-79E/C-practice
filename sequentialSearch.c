int sequentialSearch(int arr[], int size, int target) {

for (int i = 0; i < size; i++) { // Compare current element with target
  if (arr[i] == target) {
  return i; // Return index if found
 }
}
return -1; // Return -1 if not found
}
