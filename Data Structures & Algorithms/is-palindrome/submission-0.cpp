class Solution {
public:
    bool isPalindrome(string s) {
        int n=s.size();
        int l=0, r=n-1;
        while(l<r) {
            while(l<n && !((s[l]>='A' && s[l]<='Z') || (s[l]>='a' && s[l]<='z') || (s[l]>='0' && s[l]<='9'))) l++;
            while(r>=0 && !((s[r]>='A' && s[r]<='Z') || (s[r]>='a' && s[r]<='z') || (s[r]>='0' && s[r]<='9'))) r--;
            if(l<r) {
                if(s[l]>='A' && s[l]<='Z') s[l]=s[l]-'A'+'a';
                if(s[r]>='A' && s[r]<='Z') s[r]=s[r]-'A'+'a';
                if(s[l]!=s[r]) return false;
            }
            l++;
            r--;
        }

        return true;
    }
};
