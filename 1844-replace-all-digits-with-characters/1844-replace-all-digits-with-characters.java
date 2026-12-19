class Solution {
    public String replaceDigits(String s) {
        int n=s.length();
        StringBuilder sb=new StringBuilder(s);
        for(int i=1;i<n;i+=2){
            sb.setCharAt(i,(char)(sb.charAt(i-1) + sb.charAt(i)-'0'));
        }
        s=sb.toString();
        return s;
    }
}