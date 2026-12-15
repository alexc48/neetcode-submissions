class Solution {
   public:
    int carFleet(int target, vector<int>& position, vector<int>& speed) {
        int n = position.size();
        std::vector<std::pair<int, double>> cars;
        for (int i = 0; i < n; ++i) {
            double timeToEnd = double((target - position[i])) / speed[i];
            cars.push_back({position[i], timeToEnd});
        }
        std::sort(cars.rbegin(), cars.rend());

        double slowest = 0;
        int fleets = 0;
        for (auto& [p, t] : cars) {
            if (t > slowest) {
                fleets++;
                slowest = t;
            }
        }
        return fleets;
    }
};
