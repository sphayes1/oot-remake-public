#pragma once

#include "pp/ppParamVisitor.h"

namespace game::component {

enum class __attribute__((visibility("hidden"))) EquipmentBaseParamHoldAnimationTypeValue : int;

class EquipmentBaseParam {
public:
    pp::VisitResult vfn_18(pp::ParamVisitor& visitor);
    pp::VisitResult vfn_19(pp::ValueVisitor& visitor);

private:
    pp::VisitResult visitBase(pp::ValueVisitor& visitor);
    EquipmentBaseParamHoldAnimationTypeValue& getHoldAnimationType();
    bool& getInvalidAlphaPropagation();
    bool& getInvalidCameraAlphaPropagation();

    unsigned char mReserved00[0x38];
    sead::SafeString mBlackboardTableRef;
    unsigned char mBlackboardTableRefOverride;
    unsigned char mReserved41[0x57];
    EquipmentBaseParamHoldAnimationTypeValue mHoldAnimationType;
    bool mInvalidAlphaPropagation;
    bool mInvalidCameraAlphaPropagation;
    unsigned char mReserved9e[0x2];
    unsigned char mHoldAnimationTypeOverride;
    unsigned char mInvalidAlphaPropagationOverride;
    unsigned char mInvalidCameraAlphaPropagationOverride;
};

}  // namespace game::component
