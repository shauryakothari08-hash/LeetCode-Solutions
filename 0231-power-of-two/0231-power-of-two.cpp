class Solution {
public:
//recursive approch
    int func(int n){
        if(n==1){
            return true;
        }
        else if(n<=0 || n%2!=0){
            return false;
        }
        return func(n/2);
    }
    bool isPowerOfTwo(int n) {
        return func(n);
    }
//bitwise approch
};