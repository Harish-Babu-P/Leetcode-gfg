class Solution {
public:
    string trafficSignal(int timer) {
        if(timer==0) return "Green";
        if(timer==30) return "Orange";
        return timer <= 90 && timer > 30 ? "Red" : "Invalid";
    }
};