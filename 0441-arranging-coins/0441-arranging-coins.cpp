class Solution {
public:
    int arrangeCoins(int n) {
        int i = 1;
        int count = 0;
        int temp = n;
        while(temp >= i){
            temp = temp - i;
            i++;
            count++;
        }
        return count;
    }
};