class Solution {
public:
    bool checkInclusion(string s1, string s2)
    {
        int n = s1.length();
        int m = s2.length();

        if(n > m) return false;

        int s1Count[26] = {};
        int s2Count[26] = {};
        
        for (int i = 0; i < n; i++) //n만큼만 넣는게 핵심임
        {
            s1Count[s1[i] - 'a']++;
            s2Count[s2[i] - 'a']++;
        }

        //  abc.   abcde 에서 abc 는 위에 루프에서 넣었으니 다음인 d부터 시작하는 것임
        for (int i = n; ; i++)
        {
            if (std::equal(std::begin(s1Count), std::end(s1Count), std::begin(s2Count)))
                return true;
            
            if(i == m) return false;

            s2Count[s2[i] - 'a']++; //새로운걸 넣고
            s2Count[s2[i - n] - 'a'] --; //첫번째 원소를 빼고
        }
    }

};
