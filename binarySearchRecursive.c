int binarySearchRecursive(int arr[], int left, int right, int target) {

if (left > right) { return -1; }

int middle = left + (right - left) / 2;

if (arr[middle] == target) { return middle;}

if (arr[middle] > target) { return binarySearchRecursive(arr, left, middle - 1, target); }

else { return binarySearchRecursive(arr, middle + 1, right, target); }

}
