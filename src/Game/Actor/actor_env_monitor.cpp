#include "game/gameEnvMonitor.h"

namespace game {

void EnvMonitor::sampleFrame() {
    EnvSub230* sub = mSub230;
    if (!sub) {
        return;
    }
    if (sub->mThresh > 0.0f) {
        float v = sub->mSub30.mVal08;
        if (__builtin_expect(v >= 0.0f, 1) && __builtin_expect(v >= sub->mThresh, 1)) {
            for (int i = 0; i < 6; ++i) {
                mSub230->mMax[i] = 0.0f;
                mSub230->mMin[i] = 1.0f;
            }
            func_83715620(&mSub230->mSub30);
            v = mSub230->mSub30.mVal08;
        }
        if (!(v >= 0.0f)) {
            func_83715610(&mSub230->mSub30);
        }
    } else {
        func_83715620(&sub->mSub30);
    }
    func_83715630(&mSub230->mSub30);

    for (int i = 0; i < 6; ++i) {
        if (mSub228) {
            float mx = mSub228->mMax[i];
            float cmx = mSub230->mCurMax[i];
            mSub228->mMax[i] = (mx > cmx) ? mx : cmx;

            float mn = mSub228->mMin[i];
            float cmn = mSub230->mCurMin[i];
            mSub228->mMin[i] = (mn < cmn) ? mn : cmn;
        }
        float mx = mSub230->mMax[i];
        float cmx = mSub230->mCurMax[i];
        mSub230->mMax[i] = (mx > cmx) ? mx : cmx;

        float mn = mSub230->mMin[i];
        float cmn = mSub230->mCurMin[i];
        mSub230->mMin[i] = (mn < cmn) ? mn : cmn;

        mSub230->mPrevMax[i] = mSub230->mCurMax[i];
        mSub230->mPrevMin[i] = mSub230->mCurMin[i];
        mSub230->mCurMax[i] = 0.0f;
        mSub230->mCurMin[i] = 1.0f;
    }
}

}  // namespace game
