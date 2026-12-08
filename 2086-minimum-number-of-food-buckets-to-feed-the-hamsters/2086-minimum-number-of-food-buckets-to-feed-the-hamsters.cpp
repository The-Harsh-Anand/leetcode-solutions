class Solution {
public:
    int minimumBuckets(string s) {
        int ans=0,n=s.length(),i=0;
        // if(n==1 && s[0]=='H') return -1;
        // if((s[0]=='H'&&s[1]=='H') || (s[n-1]=='H'&&s[n-2]=='H')) return -1;
        
        for(i=0;i<n;i++) {
            if(s[i]=='H') {
                if(i+1<n && s[i+1]=='.') {
                    ans++;
                    i+=2;
                }
                else if(i-1>=0 && s[i-1]=='.') ans++;
                else return -1;
            }
        }
        return ans;
    }
};