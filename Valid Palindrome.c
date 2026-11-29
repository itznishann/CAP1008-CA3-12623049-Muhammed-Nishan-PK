bool isPalindrome(char* s) {
    int left = 0;
    int right = strlen(s) - 1;
    
    while (left < right) {
        // Move left pointer if it's not alphanumeric
        while (left < right && !isalnum((unsigned char)s[left])) {
            left++;
        }
        // Move right pointer if it's not alphanumeric
        while (left < right && !isalnum((unsigned char)s[right])) {
            right--;
        }
        
        // Compare characters case-insensitively
        if (tolower((unsigned char)s[left]) != tolower((unsigned char)s[right])) {
            return false;
        }
        
        left++;
        right--;
    }
    
    return true;
}
