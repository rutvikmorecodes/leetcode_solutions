
int find(vector<int> &a)
{
   int maxc=-1;
   for(int i=0;i<256;i++)
   maxc=max(maxc,a[i]);
   return maxc;
}

class Solution {
public:
    int characterReplacement(string s, int k) {
        int l=0, h=0;
        vector<int> arr(256,0);
        int res = INT_MIN;
        while(h < s.size()){
            arr[s[h]]++;
            int maxcnt = find(arr);
            int len = h-l+1;
            int diff = len - maxcnt;
            while(diff > k){
                arr[s[l]]--;
                l++;
                maxcnt = find(arr);
                len =h - l +1;
                diff = len - maxcnt;

                
            }
            len = h - l + 1;
            res = max(res,len);
           


            h++;
        }

        return res;
        
    }
};