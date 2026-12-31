class Solution {
public:
    bool checkPerfectNumber(int num) {
        if(num <= 1){
            return false;
        }
        int divisor = 1;
        int i = 2;
        while(i*i <= num){
            if(num % i == 0){
                divisor += i;
                if(i != num/i){
                    divisor += num/i;
                }
            }
            i += 1;
        }
        return divisor == num;
    }
};