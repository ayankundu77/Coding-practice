import java.util.*;

class nmeetings {
    int start;
    int end;
    int pos;

    nmeetings(int start, int end, int pos) {
        this.start = start;
        this.end = end;
        this.pos = pos;
    }
}

class Solution {
    public int maxMeetings(int[] start, int[] end, int n) {

        nmeetings[] meetings = new nmeetings[n];

        // Step 1: create meeting objects
        for (int i = 0; i < n; i++) {
            meetings[i] = new nmeetings(start[i], end[i], i + 1);
        }

        // Step 2: sort by end time
        Arrays.sort(meetings, (a, b) -> {
            if (a.end != b.end)
                return a.end - b.end;
            return a.pos - b.pos;
        });

        // Step 3: greedy selection
        int count = 1;
        int freeTime = meetings[0].end;

        for (int i = 1; i < n; i++) {
            if (meetings[i].start > freeTime) {
                count++;
                freeTime = meetings[i].end;
            }
        }

        return count;
    }
    public static void main(String[] args) {
        Solution sol = new Solution();
        int start[] = {1, 3, 0, 5, 8, 5};
        int end[] = {2, 4, 6, 7, 9, 9};
        int n = start.length;
        System.out.println("Maximum number of meetings: " + sol.maxMeetings(start, end, n));
    }
}
