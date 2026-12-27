class Solution {
public:
    string trafficSignal(int timer) {
        return timer <= 90 && timer > 30 ? "Red" : (timer == 0 ? "Green" : (timer == 30 ? "Orange" : "Invalid"));
    }
};