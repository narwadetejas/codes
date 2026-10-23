class Solution(object):
    def isPalindrome(self, x):
        x2=str(x)
        reversed=x2[::-1]
        if reversed!=x2:
            return False
        else:
            return True    
        