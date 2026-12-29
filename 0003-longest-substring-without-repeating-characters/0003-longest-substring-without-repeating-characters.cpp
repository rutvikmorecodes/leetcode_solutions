class Solution {
public:
    int lengthOfLongestSubstring(string s) {
        if(s.size() == 0){
            return 0;
        }
        int l=0,h=0;
        int res = INT_MIN;
        unordered_map<char,int> mp;
        while(h < s.size()){
            mp[s[h]]++;
           
           while(mp[s[h]] > 1){
                mp[s[l]]--;
                if(mp[s[l]] == 0){
                    mp.erase(s[l]);
                    
                    

                }
                l++;
            }
            int k = h-l+1;
             res = max(res,k);





            h++;
        }
        return  res;
        
    }
};