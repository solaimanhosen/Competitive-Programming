class Solution {
    private List<Integer>[] mGraph;
    private boolean[] mVisited;
    private int[] mSetIndex;
    private TreeSet<Integer>[] mSets;

    private int toIndex(char ch) {
        return (int) (ch - 'a');
    }

    private char toChar(final int ch) {
        return (char) (ch + 'a');
    }

    private void BFS(int src, int index) {
        Queue<Integer> qu = new LinkedList<>();
        qu.offer(src);
        mVisited[src] = true;

        while (qu.size() > 0) {
            int u = qu.poll();
            mSetIndex[u] = index;
            mSets[index].add(u);

            for (int v : mGraph[u]) {
                if (mVisited[v]) continue;

                qu.offer(v);
                mVisited[v] = true;
            }
        }
    }

    public String smallestEquivalentString(String s1, String s2, String baseStr) {
        mGraph = new ArrayList[26];
        for (int i = 0; i < 26; ++i) {
            mGraph[i] = new ArrayList<>();
        }

        for (int i = 0; i < s1.length(); ++i) {
            mGraph[toIndex(s1.charAt(i))].add(toIndex(s2.charAt(i)));
            mGraph[toIndex(s2.charAt(i))].add(toIndex(s1.charAt(i)));
        }

        mSets = new TreeSet[26];
        for (int i = 0; i < 26; ++i) {
            mSets[i] = new TreeSet<>();
        }

        mVisited = new boolean[26];
        mSetIndex = new int[26];
        int index = 0;
        for (int i = 0; i < 26; ++i) {
            if (!mVisited[i]) {
                BFS(i, index);
                index++;
            }
        }

        String result = "";

        for (int i = 0; i < baseStr.length(); ++i) {
            int baseChar = toIndex(baseStr.charAt(i));
            int setIndex = mSetIndex[baseChar];

            baseChar = Math.min(baseChar, mSets[setIndex].first());
            result += toChar(baseChar);
        }

        return result;
    }
}
