class Solution {
public:
    int countSubstrings(string s) {
        int count =0;

        for(int start=0;start<s.length();start++){
            int left=start;
            int right=start;

            while(left>=0 && right<s.length()){
                if(s[left]!=s[right]){
                    break;
                }

                count++;
                left--;
                right++;
                
            }


            left=start;
            right=start+1;

            while(left>=0 && right<s.length()){
                if(s[left]!=s[right]){
                    break;
                }

                count++;
                left--;
                right++;
            }




        }


        return count;
    }
};
