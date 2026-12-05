#pragma once

#include "pp/ppParamVisitor.h"

namespace game::physics {

enum class LookIKArbiterActivateLookIKParamBaseTargetSlotValue : int;
enum class __attribute__((visibility("hidden"))) LookIKArbiterActivateLookIKParamBaseTargetPosTypeValue : int;

class LookIKArbiterActivateLookIKParamBase {
public:
    pp::VisitResult vfn_18(pp::ParamVisitor& visitor);
    pp::VisitResult vfn_19(pp::ValueVisitor& visitor);

private:
    bool& getIsActivate();
    sead::SafeString& getLookingControllerName();
    unsigned int& getLookingControllerHash();
    sead::SafeString& getLookIKParameterVariationName();
    unsigned int& getLookIKParameterVariationHash();
    LookIKArbiterActivateLookIKParamBaseTargetSlotValue& getTargetSlot();
    LookIKArbiterActivateLookIKParamBaseTargetPosTypeValue& getTargetPosType();
    sead::Vector3f& getOffset();

    unsigned char mReserved00[0x38];
    sead::SafeString mLookIKParameterVariationName;
    sead::SafeString mLookingControllerName;
    unsigned int mLookIKParameterVariationHash;
    unsigned int mLookingControllerHash;
    sead::Vector3f mOffset;
    LookIKArbiterActivateLookIKParamBaseTargetPosTypeValue mTargetPosType;
    LookIKArbiterActivateLookIKParamBaseTargetSlotValue mTargetSlot;
    bool mIsActivate;
    unsigned char mIsActivateOverride;
    unsigned char mLookingControllerNameOverride;
    unsigned char mLookingControllerHashOverride;
    unsigned char mLookIKParameterVariationNameOverride;
    unsigned char mLookIKParameterVariationHashOverride;
    unsigned char mTargetSlotOverride;
    unsigned char mTargetPosTypeOverride;
    unsigned char mOffsetOverride;
};

}  // namespace game::physics
