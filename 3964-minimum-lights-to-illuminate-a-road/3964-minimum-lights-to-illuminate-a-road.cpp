class Solution {
public:
    int minLights(vector<int>& lights) {
        int n = lights.size();
        vector<int> mark(n, 0);
        int rRange = -1;

        for (int i = 0; i < n; i++) {
            if (lights[i] > 0) {
                rRange = max(rRange, lights[i] + i);
                mark[i] = 1;

            } else {
                if (i <= rRange)
                    mark[i] = 1;
            }
        }
        int lRange = INT_MAX;
        for (int i = n - 1; i >= 0; i--) {
            if (lights[i] > 0) {
                lRange = min(lRange, i - lights[i]);
            } else {
                if (i >= lRange)
                    mark[i] = 1;
            }
        }

        int cnt = 0;
        for (int i = 0; i < n; i++) {
            if(mark[i]==0 && i+1<n && i+2<n && mark[i+1]==0 && mark[i+2]==0){
                 cnt++;
                 mark[i]=1;
                 mark[i+1]=1;
                 mark[i+2]=1;
            }
            else if(mark[i]==0 && i+1<n && mark[i+1]==0){
                  cnt++;
                  mark[i]=1;
                  mark[i+1]=1;
            }
            else if(mark[i]==0){
             cnt++;
             mark[i]=1;
            }
        }
        return cnt;
    }
};