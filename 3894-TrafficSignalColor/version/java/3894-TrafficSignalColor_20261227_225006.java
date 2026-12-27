// Last updated: 27/12/2026, 22:50:06
1class Solution {
2    public String trafficSignal(int timer) {
3        if (timer == 0) return "Green";
4        if (timer == 30) return "Orange";
5        if (timer > 30 && timer <= 90) return "Red";
6        return "Invalid";
7    }
8}