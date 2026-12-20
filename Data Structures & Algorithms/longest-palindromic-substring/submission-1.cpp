class Solution {
public:
    void palindrome(string& s,int& left,int& right){
        int n=s.size();
        while(left>=0&&right<n){
            if(s[left]==s[right]){
                left--;
                right++;
            }
            else{
                break;
            }
        }
    }
    string longestPalindrome(string s) {
        int n=s.size(),start=0,mlength=0;
        for(int i=0;i<n;i++){
            int odd_left=i-1,odd_right=i+1;
            palindrome(s,odd_left,odd_right);
            int even_left=i,even_right=i+1;
            palindrome(s,even_left,even_right);
            odd_left++;even_left++;
            odd_right--;even_right--;
            int odd_length=odd_right-odd_left+1;
            int even_length=even_right-even_left+1;
            if(odd_length>even_length&&odd_length>mlength){
                start = odd_left;
                mlength = odd_length;   
            }
            else if(odd_length<even_length&&even_length>mlength){
                start = even_left;
                mlength = even_length;
            }
           
        }
        return s.substr(start,mlength);
    }
};
