
class Solution {
public:
    int furthestBuilding(vector<int>& heights, int bricks, int ladders) {

        priority_queue<int, vector<int>, greater<int>> pq;

        for (int i = 0; i < heights.size() - 1; i++) {

            int climb = heights[i + 1] - heights[i];

            // No resources needed
            if (climb <= 0) {
                continue;
            }

            // Initially use a ladder
            pq.push(climb);

            // If ladders exceed the available count
            if (pq.size() > ladders) {

                // Use bricks for the smallest climb
                bricks -= pq.top();
                pq.pop();
            }

            // If bricks become negative, we cannot continue
            if (bricks < 0) {
                return i;
            }
        }

        return heights.size() - 1;
    }
};
