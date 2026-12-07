class Solution {
public:
    int bitwiseComplement(int n) {
        if(n==0){
            return 1;
        }
        int mask=1;
        while(mask<=n){
            mask=mask*2;
        }
        mask=mask-1;
        int result =n^mask;
        return result;
    }
};