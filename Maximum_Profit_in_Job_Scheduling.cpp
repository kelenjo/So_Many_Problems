// https://leetcode.com/problems/maximum-profit-in-job-scheduling/description/

class Solution {
public:
    int jobScheduling(vector<int>& startTime, vector<int>& endTime, vector<int>& profit){
        vector<pair<int, pair<int, int>>> x;
        // x.first - endTime;
        // x.second.first - startTime
        // x.second.second - profit;

        for (int i = 0; i < startTime.size(); i++)
            x.push_back(make_pair(endTime[i], make_pair(startTime[i], profit[i])));
        x.push_back(make_pair(0, make_pair(0, 0)));
        sort(x.begin(), x.end());

        map<int, int> mp;
        int currmx=0;
        for(int i=0; i<x.size(); i++){
            int endt=x[i].first, startt=x[i].second.first;
            int proff=x[i].second.second;
            startt = findMaxAtStart(startt, x);
            mp[endt] = max(mp[startt]+proff, currmx);
            currmx = mp[endt];
        }
        return currmx;
    }
    int findMaxAtStart(int start, vector<pair<int, pair<int, int>>> &endTime) {
        int l = 0, r = endTime.size();

        while (l < r) {
            int mid = l + (r - l) / 2;
            if (endTime[mid].first <= start)
                l = mid + 1;
            else
                r = mid;
        }
        return endTime[l - 1].first;
    }
};
