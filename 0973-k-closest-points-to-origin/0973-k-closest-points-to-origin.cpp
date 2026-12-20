
class Solution {
public:
    vector<vector<int>> kClosest(vector<vector<int>>& points, int k) {

        // Max Heap: Stores {distance, point}
        // first  -> Squared distance from origin (x*x + y*y)
        // second -> Original coordinates {x, y}
        //
        // By default, priority_queue is a Max Heap.
        // The element with the largest distance stays at the top.

        priority_queue<pair<int, vector<int>>> pq;

        // Iterate through all the points.
        //
        // &point means pass by reference.
        // It avoids creating a copy of each point.
        // Without &, each point would be copied into the loop variable.
        // Since we only need to read the coordinates, reference is more efficient.

        for (auto &point : points) {

            // Extract x and y coordinates.
            int x = point[0];
            int y = point[1];

            // Calculate squared Euclidean distance from origin (0, 0).
            //
            // Actual distance = sqrt(x*x + y*y)
            // We don't need sqrt because comparing squared distances
            // gives the same ordering as comparing actual distances.

            int dist = x*x + y*y;

            // Insert {distance, coordinates} into the Max Heap.
            //
            // Example:
            // dist = 18, point = {3, 3}
            // Inserted element = {18, {3, 3}}
            //
            // The heap automatically keeps the largest pair at the top.

            pq.push({dist, point});

            // We only need the K closest points.
            //
            // If heap size becomes greater than K,
            // remove the top element.
            //
            // Since this is a Max Heap, top() contains the point
            // with the largest distance (farthest point).
            //
            // This ensures that the heap always maintains
            // only the K closest points.

            if (pq.size() > k) {
                pq.pop();
            }
        }

        // Store the final K closest points.
        vector<vector<int>> ans;

        // Extract all remaining points from the heap.
        while (!pq.empty()) {

            // pq.top().first  -> Squared distance
            // pq.top().second -> Original coordinates {x, y}
            //
            // We only need the coordinates in our answer.

            ans.push_back(pq.top().second);

            // Remove the current top element.
            pq.pop();
        }

        // Return the K closest points.
        // Order does not matter according to the problem.
        return ans;
    }
};

