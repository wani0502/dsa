class Solution {
public:
    string kthDistinct(vector<string>& arr, int k) {
        unordered_set<string> dist;
        unordered_set<string> dup;
        for(auto& str:arr){
            if(dup.count(str)){
                continue;
            }
            if(dist.count(str)){
                dist.erase(str);
                dup.insert(str);
            }
            else{
                dist.insert(str);
            }
        }
        for(auto& str:arr){
            if(!dup.count(str)){
                k--;
            }
            if(k==0){
                return str;
            }
        }
        return "";
    }
};