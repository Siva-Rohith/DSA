class Solution {
public:
    string mergeAlternately(string word1, string word2) {
        // int i = 0 , j = 0;
        // int n = word1.size();
        // int m = word2.size();
        // int track = 1;
        // string s = "";
        // while(i < n && j < m){
        //     if(track == 1){
        //         s += word1[i++];
        //         track = 2;
        //     }
        //     else if(track == 2){
        //         s += word2[j++];
        //         track = 1;
        //     }
        // }

        // while(i < n){
        //     s += word1[i++];
        // }
        // while(j < m){
        //     s += word2[j++];
        // }


        // return s;

        string s = "";
        int n = word1.size();
        int m = word2.size();
        int f = (n > m) ? n : m;
        for(int i = 0 ; i < f ; i++){
            if(i < n) s += word1[i];
            if(i < m) s += word2[i];
        }

        return s;
    }
};
