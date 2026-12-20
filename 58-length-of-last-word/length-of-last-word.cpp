class Solution {
public:
    int lengthOfLastWord(string s) {
        int c=0;
        int len =static_cast<int>(s.length()-1);
     
     while(len>=0 && s[len]==' '){len--;} // this will take len until it dont get a letter

     // this will loop we dont trigger space again and tehn will return c count
        while(len>=0 && s[len]!=' '){
            c++;
            len--;
        }
        return c;
        
    }
};