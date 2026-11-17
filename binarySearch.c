int binarySearch(int arr[], int size, int target) {
 int left = 0;
 int right = size - 1;
 while (left <= right) { // Calculate middle

  int middle = left + (right - left) / 2; 

  if (arr[middle] == target) { return middle; } 

  if (arr[middle] > target) { right = middle - 1;}

  else { left = middle + 1; } 
}
 return -1; // Element not found
}
