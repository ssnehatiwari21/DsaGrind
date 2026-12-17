class Solution {
public:
    int subtractProductAndSum(int n) {
        int sum=0;
        int product=1;
        while(n>0){
            int lastdigit=n%10;
            n=n/10;
            product*=lastdigit;
            sum+=lastdigit;
        }
        return product-sum;
    }
};