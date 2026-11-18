class Solution {
public:
    int numDecodings(string s) {
        int n=s.size();

        vector<int> dp(n);

        if(s[0]=='0')
        {
            dp[0]=0;
        }
        else{
            dp[0]=1;
        }
                if (n > 1) {
            dp[1] = 0;
            if (s[1] != '0') {
                dp[1] += dp[0];
            }
            int twoDigit = (s[0] - '0') * 10 + (s[1] - '0');
            if (twoDigit >= 10 && twoDigit <= 26) {
                dp[1] += 1;  // base case: 1 way to decode "nothing" before index 0
            }
        }

        for(int i=2;i<n;i++)
        {
            int twoDigit = (s[i-1] - '0') * 10 + (s[i] - '0');
            //decoding it as a two digit
            if(twoDigit<=26 && twoDigit>=10)//decoding it as 
            {
                dp[i]+=dp[i-2];
            }
            //decoding it as a one digit
            if(s[i]!='0')
            {
                dp[i]+=dp[i-1];
            }
        }
        return dp[n-1];

    }
};
