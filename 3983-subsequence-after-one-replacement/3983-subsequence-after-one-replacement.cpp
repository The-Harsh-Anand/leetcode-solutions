class Solution {
public:
    bool canMakeSubsequence(string s, string t) {
        int n1=s.length(),n2=t.length(),i;
        vector<int> pre(n1+1,n2+1),suff(n1+1,-1);
        if(n1>n2) return false;
        int p1=0,p2=0;
        pre[0]=0;
        while(p1<n1 && p2<n2) {
            if(s[p1]==t[p2]) pre[++p1]=p2+1;
            p2++;
        }
        if(p1==n1) return true;
        p1=n1-1;p2=n2-1;
        suff[n1]=n2;
        while(p1>=0 && p2>=0) {
            if(s[p1]==t[p2]) suff[p1--]=p2;
            p2--;
        }
        for(i=0;i<n1;i++) {
            if(pre[i]<suff[i+1]) return true;
        }
        return false;
    }
};