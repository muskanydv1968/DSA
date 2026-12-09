class Solution {
public:
int getnext(int n){
    int sum=0;
    while(n>0){
        int d=n%10;
        sum+=d*d;
        n=n/10;
    }
    return sum;
}
    bool isHappy(int n) {
        int slow=n;
        int fast=n;
        while(true){
            slow=getnext(slow);
            fast=getnext(getnext(fast));
            if(slow==fast){
                break;
            }
        }
        return slow==1;
    }
};