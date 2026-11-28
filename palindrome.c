bool isPalindrome(int x) {
    int original = x;
    long long reversed= 0;

    if(x < 0){
        return false;
    }

    for (int n = x; n != 0; n /= 10) {
        int digit = n % 10;
        reversed = reversed * 10 + digit;
    }

    if (original != reversed) {
        return false;
    } else {
        return true;
    }

}
