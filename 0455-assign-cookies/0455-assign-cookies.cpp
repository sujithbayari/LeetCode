class Solution {
public:
    int findContentChildren(vector<int>& g, vector<int>& s) {
        vector<int> b = s, c = g;
        sort(b.begin(), b.end());
        sort(c.begin(), c.end());
        int n=c.size(), m= b.size();
        int i=0,j=0;
        while (i<n && j<m)
        {
            if(b[j] >= c[i])
               i++;
            j++;
        }
        return i;
    }
};