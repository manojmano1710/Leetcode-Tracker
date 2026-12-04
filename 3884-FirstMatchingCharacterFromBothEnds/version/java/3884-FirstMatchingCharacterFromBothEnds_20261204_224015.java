// Last updated: 04/12/2026, 22:40:15
1class Solution {
2    public int firstMatchingIndex(String s) {
3        int start=0,n=s.length(),end=s.length()-1;
4        while(start<=end){
5            end=n-start-1;
6            if(s.charAt(start)==s.charAt(end))return start;
7            start++;
8        }
9        return -1;
10    }
11}