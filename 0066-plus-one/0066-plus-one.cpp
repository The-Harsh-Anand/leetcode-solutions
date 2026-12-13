class Solution {
public:
    vector<int> plusOne(vector<int>& digits) {
        int n = digits.size(), i;
        int carry = 1, temp = 0;
        for (i = n - 1; i >= 0; i--) {
            temp = (digits[i] + carry) / 10;
            digits[i] = (digits[i] + carry) % 10;
            carry = temp;
        }
        if(carry!=0) digits.insert(digits.begin(),1);
        return digits;
    }
};