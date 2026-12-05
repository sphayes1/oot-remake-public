#pragma once

#include "pp/ppParamVisitor.h"

namespace game::chm {

enum class __attribute__((visibility("hidden"))) ElementParamAffectTypeValue : int;
enum class __attribute__((visibility("hidden"))) ElementParamElementTypeValue : int;
enum class __attribute__((visibility("hidden"))) ElementParamFireLevelValue : int;

class ElementParam {
public:
    pp::VisitResult vfn_18(pp::ParamVisitor& visitor);
    pp::VisitResult vfn_19(pp::ValueVisitor& visitor);

private:
    sead::SafeString& getName();
    float& getSize();
    game::chm::ElementParamAffectTypeValue& getAffectType();
    game::chm::ElementParamElementTypeValue& getElementType();
    game::chm::ElementParamFireLevelValue& getFireLevel();
    bool& getIsOccludedCheck();
    bool& getIsVstatsCheck();
    bool& getIsNotIgnitionFire();
    bool& getIsAttackAt();
    bool& getDisableLightOcclusionCheck();
    float& getLightLength();

    unsigned char mReserved00[0x38];
    sead::SafeString mName;
    ElementParamAffectTypeValue mAffectType;
    ElementParamElementTypeValue mElementType;
    ElementParamFireLevelValue mFireLevel;
    float mLightLength;
    float mSize;
    bool mDisableLightOcclusionCheck;
    bool mIsAttackAt;
    bool mIsNotIgnitionFire;
    bool mIsOccludedCheck;
    bool mIsVstatsCheck;
    unsigned char mNameOverride;
    unsigned char mSizeOverride;
    unsigned char mAffectTypeOverride;
    unsigned char mElementTypeOverride;
    unsigned char mFireLevelOverride;
    unsigned char mIsOccludedCheckOverride;
    unsigned char mIsVstatsCheckOverride;
    unsigned char mIsNotIgnitionFireOverride;
    unsigned char mIsAttackAtOverride;
    unsigned char mDisableLightOcclusionCheckOverride;
    unsigned char mLightLengthOverride;
};

}  // namespace game::chm
