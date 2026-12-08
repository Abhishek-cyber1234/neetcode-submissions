class Solution {
public:
    bool isPalindrome(string s) {
        // declare two pointer left and right
        int left =0;
        int right=s.size()-1;
        // start loop while(left<right)
        while(left<right){
            if(!isalnum(s[left])){
                left++;
                continue;
            }
            if(!isalnum(s[right])){
                right--;
                continue;
            }
            if(tolower(s[left])==tolower(s[right])){
                left++;
                right--;
            }else{
                return false;
            }
        }
        //compare that s[l/r] alphameric hai ya nahi 
            //agar hai to compare both same hai ya nahi agar hai to left++ and right --  and jab left aur right equal ho jaye aur abhi tak koi nahi mila iff to return true return true 
                //agar nahi hai to return false 
            //agar nahi hai to to left++ and right -- and continue
    return true;
    }
};
