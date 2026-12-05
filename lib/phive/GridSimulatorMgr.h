#pragma once

namespace phive {

namespace grid {

struct ListNode {
    ListNode* previous;
    ListNode* next;
};

}  // namespace grid

class GridSimulatorMgr {
public:
    void updateCpuCalculatorForMultiThread(int mode, float step, float scale);

private:
    void updateCpuCalculator(int mode, float step, float scale);
    unsigned char mState[0x208];
    grid::ListNode mCalculators;
    int mCalculatorCount;
};

}  // namespace phive
