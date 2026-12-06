// Last updated: 06/12/2026, 21:04:49
1import java.util.*;
2
3class Solution {
4    public int[][] validArrangement(int[][] pairs) {
5        Map<Integer, Queue<Integer>> graph = new HashMap<>();
6        Map<Integer, Integer> degree = new HashMap<>();
7
8        for (int[] p : pairs) {
9            graph.computeIfAbsent(p[0], k -> new ArrayDeque<>()).offer(p[1]);
10            degree.put(p[0], degree.getOrDefault(p[0], 0) + 1);
11            degree.put(p[1], degree.getOrDefault(p[1], 0) - 1);
12        }
13
14        int start = pairs[0][0];
15        for (Map.Entry<Integer, Integer> entry : degree.entrySet()) {
16            if (entry.getValue() > 0) {
17                start = entry.getKey();
18                break;
19            }
20        }
21
22        List<int[]> ans = new ArrayList<>();
23        Deque<Integer> stack = new ArrayDeque<>();
24        stack.push(start);
25
26        while (!stack.isEmpty()) {
27            int node = stack.peek();
28            Queue<Integer> neighbors = graph.get(node);
29            if (neighbors != null && !neighbors.isEmpty()) {
30                stack.push(neighbors.poll());
31            } else {
32                stack.pop();
33                if (!stack.isEmpty()) {
34                    ans.add(new int[]{stack.peek(), node});
35                }
36            }
37        }
38
39        Collections.reverse(ans);
40        return ans.toArray(new int[ans.size()][]);
41    }
42}