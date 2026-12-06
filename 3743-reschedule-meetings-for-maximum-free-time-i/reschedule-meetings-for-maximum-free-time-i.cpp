class Solution {
public:
    int maxFreeTime(int eventTime, int k, vector<int>& startTime, vector<int>& endTime) {
        vector<int>factor;
        factor.push_back(startTime[0]);
        for(int i=1;i<startTime.size();i++){
            factor.push_back(startTime[i]-endTime[i-1]);
        }
        factor.push_back(eventTime-endTime[endTime.size()-1]);
        int i=0;
        int j=0;
        int n=factor.size();
        int res=0;
        int sum=0;
        while(j<n){
            sum+=factor[j];
            while(i<j&&(j-i+1)>k+1){
                sum-=factor[i];
                i++;
            }
           
            res=max(sum,res);
            j++;

        }
        return res;
    }
};