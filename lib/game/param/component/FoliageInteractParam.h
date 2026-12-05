#pragma once

#include "pp/ppParamVisitor.h"

namespace game::component {

class FoliageInteractParam {
public:
    pp::VisitResult vfn_18(pp::ParamVisitor& visitor);
    pp::VisitResult vfn_19(pp::ValueVisitor& visitor);

private:
    bool& getEnableLie();
    float& getLieSize();
    sead::Vector3f& getLieOfs();
    bool& getIsFoot();
    float& getFootSize();
    sead::SafeString& getBonePrefix();
    bool& getIsHorse();
    bool& getDisableLeaf();
    bool& getOnAttack();
    bool& getStrong();
    bool& getSpecial();
    bool& getWrist();

    unsigned char mReserved00[0x38];
    sead::SafeString mBonePrefix;
    float mFootSize;
    sead::Vector3f mLieOfs;
    float mLieSize;
    bool mDisableLeaf;
    bool mEnableLie;
    bool mIsFoot;
    bool mIsHorse;
    bool mOnAttack;
    bool mSpecial;
    bool mStrong;
    bool mWrist;
    unsigned char mEnableLieOverride;
    unsigned char mLieSizeOverride;
    unsigned char mLieOfsOverride;
    unsigned char mIsFootOverride;
    unsigned char mFootSizeOverride;
    unsigned char mBonePrefixOverride;
    unsigned char mIsHorseOverride;
    unsigned char mDisableLeafOverride;
    unsigned char mOnAttackOverride;
    unsigned char mStrongOverride;
    unsigned char mSpecialOverride;
    unsigned char mWristOverride;
};

}  // namespace game::component
