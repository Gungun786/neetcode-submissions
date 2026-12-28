class Solution {
public:
    bool isPalindrome(string s) {
       int n=s.length();
       string p="";
       string temp="";
 for(int i=0;i<n;i++){
    if(isalnum(s[i])){
        temp+=tolower(s[i]);
    }
 }
       for(int i=temp.size()-1;i>=0;i--){
        p+=temp[i];
        
       } 
       return p==temp;
    }
};
