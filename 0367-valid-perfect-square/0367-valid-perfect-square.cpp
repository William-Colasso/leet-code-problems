class Solution {
public:
    bool isPerfectSquare(int num) {
        if (num < 2)
            return true;
        double auxi = (num > 10000) ? num / 2.0 : num / 1.5;
        double epsilon = (num > 10000) ? 1e-6 : 1e-3;
        while (true) {
            double newAuxi = 0.5 * (auxi + num / auxi);
            if (abs(newAuxi - auxi) < epsilon) {
                break;
            }
            auxi = newAuxi;
        }
        return abs(auxi - floor(auxi)) < epsilon;
    }
};
