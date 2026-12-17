//Subtract the Product and Sum of Digits of an Integer
class Solution {
public:
    int subtractProductAndSum(int n) {
        int product=1;
        int sum=0;
        while(n!=0){
            int num = n%10;
            product = product*num;
            sum = sum + num;
            n= n/10;
        }
        int answer = product - sum;
        return answer;
    

    }
};
