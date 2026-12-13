class Solution {
public:
    string mult(string& n, int c, int zeroes) {
        string ans="";
        int len=n.length(),carry=0,dig=0,temp,i;
        for(i=len-1;i>=0;i--) {
            temp = ((n[i]-'0')*c+carry)/10;
            dig = ((n[i]-'0')*c+carry)%10;
            carry = temp;
            ans = char('0'+dig) + ans;
        }
        if(carry!=0) {
            ans = to_string(carry)+ans;
        }
        for(i=1;i<=zeroes;i++) {
            ans+="0";
        }
        return ans;
    }
    string add(string& n1, string& n2) {
        int l1=n1.length(),l2=n2.length();
        int p1=l1-1,p2=l2-1,dig=0,carry=0,temp;
        string ans="";
        while(p1>=0 && p2>=0) {
            temp = ((n1[p1]-'0')+(n2[p2]-'0')+carry)/10;
            dig = ((n1[p1--]-'0')+(n2[p2--]-'0')+carry)%10;
            carry=temp;
            ans=char(dig+'0') + ans;
        }
        while(p1>=0) {
            temp = ((n1[p1]-'0')+carry)/10;
            dig = ((n1[p1--]-'0')+carry)%10;
            carry=temp;
            ans=char(dig+'0') + ans;
        }
        while(p2>=0) {
            temp = ((n2[p2]-'0')+carry)/10;
            dig = ((n2[p2--]-'0')+carry)%10;
            carry=temp;
            ans=char(dig+'0') + ans;
        }
        if(carry!=0) ans=to_string(carry)+ans;
        return ans;
    }
    string multiply(string num1, string num2) {
        if(num1=="0" || num2=="0") return "0";
        int n=num2.size(),i;
        vector<string> mul(n);
        for(i=n-1;i>=0;i--) {
            mul[i]=mult(num1,num2[i]-'0',n-1-i);
        }
        int ctr = n, ind = 0;
        while (ctr > 1) {
            for (i = 0; i < ctr; i += 2) {
                if (i != ctr - 1) {
                    mul[ind++] = add(mul[i], mul[i + 1]);
                } else {
                    mul[ind++] = mul[i];
                }
            }
            ctr = ind;
            ind = 0;
        }
        return mul[0];
    }
};