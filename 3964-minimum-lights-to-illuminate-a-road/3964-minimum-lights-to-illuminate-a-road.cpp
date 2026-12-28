class Solution {
public:
    int minLights(vector<int>& lights) {
        int n=lights.size();
        vector<int> diff(n + 1, 0);
        for (int i=0;i<n;i++) {
            if (lights[i] > 0) {
                int l=max(0,i-lights[i]);
                int r=min(n-1,i+lights[i]);
                diff[l]++;
                diff[r+1]--;
            }
        }
        vector<int> visible(n,0);
        int curr=0;
        for (int i=0;i<n;i++) {
            curr+= diff[i];
            visible[i] = (curr>0);
        }
        int ans = 0,i=0;
        while(i<n){
            if (visible[i]) {
                i++;
                continue;
            }
            int mid=min(i + 1, n - 1);
            ans++;

            int right= min(n-1,mid+1);
            i = right+1;
        }
        return ans;
    }
};