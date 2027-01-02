class Solution {
public:
    int secondHighest(string s) {
        int n = s.length();
        int max = -1;
        int sMax = -1;


        for(int i=0;i<n;i++){
            if(isdigit(s[i])){
                int digit = s[i]-'0';
                if(max==-1){
                    max = digit;
                }
                else if(max<digit){
                    sMax = max;
                    max = digit;
                }
                else if(max>digit && sMax<digit){
                    sMax = digit;
                }
            }
        }

        return sMax;
    }
};