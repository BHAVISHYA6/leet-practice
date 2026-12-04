class Solution {
public:
    int firstMatchingIndex(string s) {
        int n = s.size();
        int mid = (n+1)/2;
        for(int i =0 ; i< mid ; i++){
            if(s[i] == s[n-i-1]){
                return i;
            }
        }
        return -1;

        
    }
};