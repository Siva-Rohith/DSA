class Solution {
    public int lengthOfLastWord(String s) {
        String st[] = s.split(" ");
        int len = st.length;
        String ss = st[len-1];
        int length = ss.length();

        return length;
    }
}
