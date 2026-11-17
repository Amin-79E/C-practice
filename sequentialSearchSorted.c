int sequentialSearchSorted(int arr[], int size, int target) {

for (int i = 0; i < size; i++) {
  if (arr[i] == target) {
   return i;
  }
  if (arr[i] > target) {
   return -1; // Target cannot be found beyond this point
  } 
}
  return -1; // Not found
}
