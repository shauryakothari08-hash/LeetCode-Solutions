class Solution {
public:
    int secondHighest(string s) {
        int max=-1,maxs=-1;
        for(int i=0;i<s.size();i++){
            if(s[i]>='0'&& s[i]<='9' )
            {
                int num=s[i]-'0'; 
                if(num>max){
                    maxs=max;
                    max=num;
                }
                else if(num>maxs && num!=max){
                    maxs=num;
                }
            }
        }
        return maxs;
    }
};