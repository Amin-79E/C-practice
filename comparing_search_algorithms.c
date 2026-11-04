#include <stdio.h>
#include <time.h>


long long current_time_ns(void)
{
    struct timespec ts;
    clock_gettime(CLOCK_MONOTONIC, &ts);
    return (long long)ts.tv_sec * 1000000000LL + ts.tv_nsec;
}

int binary_search(int arr[], int length, int element, int *count_b)
{
    int left = 0;
    int right= 0;

    while(left<=right)
    {
        *(count_b)++;

        int mid = left + (right - left)/2;

        if(arr[mid]== element){
            return mid;
        }

        if(arr[mid]< element){
            left = mid+1;
        }
        else{
            right = mid-1;
        }
    }
}

int rec_binary_search(int arr[], int left, int right, int element, int *count_br)
{
    if (left > right) return -1;

    (*count_br)++;

    int mid = left + (right - left) / 2;

    if (arr[mid] == element) return mid;

    if (arr[mid] < element)
        return rec_binary_search(arr, mid + 1, right, element, count_br);

    return rec_binary_search(arr, left, mid - 1, element, count_br);
}

int binary_search(int arr[], int length, int element, int *count_b)
{
    return rec_binary_search(arr, 0, length - 1, element, count_b);
}

int seq_search(int arr[], int length, int element, int *count)
{
    for (int i = 0; i < length; i++) {
        (*count)++;
        if (arr[i] == element) {
            return i;
        }
    }
    return -1;
}

int rec_seq_search(int arr[], int length, int element, int *count_rec, int index)
{
    if (index >= length) {
        return -1;
    }

    (*count_rec)++;

    if (arr[index] == element) {
        return index;
    }

    return rec_seq_search(arr, length, element, count_rec, index + 1);
}

int main(void)
{
    int n, element;
    int count = 0;
    int count_rec = 0;
    int count_b = 0;
    int count_br = 0;
    int left,right = 0;

    printf("Enter the number of elements in the array: ");
    do {
        if (scanf("%d", &n) != 1) { return 1; }
        if (n <= 0) {
            printf("Must be strictly positive, try again: ");
        }
    } while (n <= 0);

    int arr[n];

    printf("Entering the elements.\n");
    for (int i = 0; i < n; i++) {
        printf("Element %d: ", i);
        if (scanf("%d", &arr[i]) != 1) { return 1; }
    }

    printf("Enter the element to search for: ");
    if (scanf("%d", &element) != 1) { return 1; }

    long long start = current_time_ns();
    int result = seq_search(arr, n, element, &count);
    long long end = current_time_ns();

    if (result == -1) {
        printf("The element %d does not exist in the array you filled.\n", element);
    } else {
        printf("The element %d exists at index %d.\n", element, result);
    }

    printf("Comparison: %d\n", count);
    printf("The seq search took: %lld ns\n", end - start);

    long long start_rec = current_time_ns();
    int result_rec = rec_seq_search(arr, n, element, &count_rec, 0);
    long long end_rec = current_time_ns();

    printf("Recursive result: %d\n", result_rec);
    printf("Recursive comparison: %d\n", count_rec);
    printf("The rec seq search took: %lld ns\n", end_rec - start_rec);

    long long start_b = current_time_ns();
    int result_b = binary_search(arr,n,element, &count_b);
    long long end_b = current_time_ns();

    printf("Iterative binary search: %d\n", result_b);
    printf("The iterative binary search took: %lld ns\n", end_b - start_b);

    long long start_br = current_time_ns();
    int result_br = rec_binary_search(arr,left,right,element,&count_br);
    long long end_br = current_time_ns();

    printf("Recuesive binary search: %d\n", result_br);
    printf("The iterative binary search took: %lld ns\n", end_br - start_br);


    return 0;
}
