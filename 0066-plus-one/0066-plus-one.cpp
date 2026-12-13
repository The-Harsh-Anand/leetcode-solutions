class Solution {
public:
    vector<int> plusOne(vector<int>& digits) {
        int n=digits.size(),i;
        bool all9=true;
        for(i=0;i<n;i++) {
            if(digits[i]!=9) {
                all9=false;
                break;
            }
        }
        if(all9) {
            vector<int> ans(n+1,0);
            ans[0]=1;
            return ans;
        } else {
            int carry=1,temp=0;
            for(i=n-1;i>=0;i--) {
                temp = (digits[i]+carry)/10;
                digits[i] = (digits[i]+carry)%10;
                carry = temp;
            }
            return digits;
        }
    }
};