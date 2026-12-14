class Solution {
public:
    int minGroups(vector<vector<int>>& intervals) {
        if(intervals.size()==1){
            return 1;
        }
        vector<int> start, end;
        for(auto &x : intervals){
            start.push_back(x[0]);
            end.push_back(x[1]);
        }
        sort(start.begin(), start.end());
        sort(end.begin(), end.end()); 
        int cnt=0;
        int maxcnt=0;
        int i=0;
        int j=0;
        while(i<start.size() && j<end.size()){
            if(start[i]<=end[j]){
                cnt++;
                maxcnt=max(maxcnt, cnt);
                i++;
            }
            else{
                cnt--;
                j++;
            }
        }
        return maxcnt;
    }
};