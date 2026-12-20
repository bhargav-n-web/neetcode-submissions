class Solution {
private :
    int n;
public:
    void palindrome(string s ,int left,int right,int& count){
        int n=s.size();
        while(left>=0&&right<n){
            if(s[left]==s[right]){
                left--;
                right++;
                count++;
            }
            else{
                return ;
            }
        }
    }
    int countSubstrings(string s) {
        n=s.size();int count=0;
        for(int i=0;i<n;i++){
            palindrome(s,i-1,i+1,count);
            palindrome(s,i,i+1,count);
            count++;
        }
        return count;
    }
};
