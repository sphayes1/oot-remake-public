#pragma once

#include "pp/ppParamVisitor.h"

namespace game::banc {

class OptimizeChangeBancUnitParam {
public:
    pp::VisitResult vfn_18(pp::ParamVisitor& visitor);
    pp::VisitResult vfn_19(pp::ValueVisitor& visitor);

private:
    sead::SafeString& getBancParamName();
    sead::SafeString& getBancResourcePath();
    int& getPriority();
    bool& getHasMQ();
    unsigned int& getEnableGameDataHash();
    bool& getIsReverse();
    sead::SafeString& getAlternativeGameData();
    float& getLoadRadius();
    bool& getIsUseFailSafe();

    unsigned char mReserved00[0x38];
    sead::SafeString mAlternativeGameData;
    sead::SafeString mBancParamName;
    sead::SafeString mBancResourcePath;
    unsigned char mReserved50[0x28];
    unsigned int mEnableGameDataHash;
    float mLoadRadius;
    int mPriority;
    bool mHasMQ;
    bool mIsReverse;
    bool mIsUseFailSafe;
    unsigned char mReserved87[0x1];
    unsigned char mBancParamNameOverride;
    unsigned char mBancResourcePathOverride;
    unsigned char mPriorityOverride;
    unsigned char mHasMQOverride;
    unsigned char mEnableGameDataHashOverride;
    unsigned char mIsReverseOverride;
    unsigned char mAlternativeGameDataOverride;
    unsigned char mLoadRadiusOverride;
    unsigned char mIsUseFailSafeOverride;
};

}  // namespace game::banc
