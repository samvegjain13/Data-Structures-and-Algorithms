class Solution {
public:
    int secondHighest(string s) {
        int l1=-1,l2=-1;
        for(int i=0;i<s.size();i++){
            if(s[i]<=57){
                if(s[i]>l1){
                    l2 = l1;
                    l1 = s[i];    
                }
                else if(s[i]<l1 && s[i]>l2) l2 = s[i];
            }
        }
        return l2==-1?-1:l2-48;
    }
};