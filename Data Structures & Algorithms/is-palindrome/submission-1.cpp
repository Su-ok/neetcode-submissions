class Solution {
public:
    bool isPalindrome(string s) {
        int n=s.size();
        int l=0, r=n-1;
        while(l<r) {
            while(l<n && !isalnum(s[l])) l++;
            while(r>=0 && !isalnum(s[r])) r--;
            if(l<r) {
                // if(s[l]>='A' && s[l]<='Z') s[l]=s[l]-'A'+'a';
                // if(s[r]>='A' && s[r]<='Z') s[r]=s[r]-'A'+'a';
                if(tolower(s[l])!=tolower(s[r])) return false;
            }
            l++;
            r--;
        }

        return true;
    }
};
