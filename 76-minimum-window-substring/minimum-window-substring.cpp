class Solution {
public:
    string minWindow(string s, string t) {
        if(t.empty())return "";
        unordered_map<char,int>targetFreq,windowFreq;
        for(char c:t)targetFreq[c]++;
        int formed = 0,required=targetFreq.size();
        int minLen=INT_MAX,startIndex=0;
        int left=0;
        for(int right=0;right<s.size();right++){
            char c=s[right];
            windowFreq[c]++;
            if(targetFreq.count(c)&&windowFreq[c]==targetFreq[c]) {
                formed++;
            }while(formed==required) {
                if(right-left+1< minLen){
                    minLen=right-left+1;
                    startIndex=left;
                }
                windowFreq[s[left]]--;
                if(targetFreq.count(s[left])&&windowFreq[s[left]]<targetFreq[s[left]]) {
                    formed--;
                }
                left++;
            }
        }
        return minLen==INT_MAX?"":s.substr(startIndex,minLen);
    }
};
