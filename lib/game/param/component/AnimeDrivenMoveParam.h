#pragma once

#include "pp/ppParamVisitor.h"

namespace game::component {

enum class __attribute__((visibility("hidden"))) AnimeDrivenMoveParamEnableTypeValue : int;

class AnimeDrivenMoveParam {
public:
    pp::VisitResult vfn_18(pp::ParamVisitor& visitor);
    pp::VisitResult vfn_19(pp::ValueVisitor& visitor);

private:
    pp::VisitResult visitBase(pp::ValueVisitor& visitor);
    sead::SafeString& getPartialSlotName();
    game::component::AnimeDrivenMoveParamEnableTypeValue& getEnableType();
    game::component::AnimeDrivenMoveParamEnableTypeValue& getLinearMoveEnableType();
    game::component::AnimeDrivenMoveParamEnableTypeValue& getRotateMoveEnableType();

    unsigned char mReserved00[0x38];
    sead::SafeString mBlackboardTableRef;
    unsigned char mBlackboardTableRefOverride;
    unsigned char mReserved41[0x7];
    sead::SafeString mPartialSlotName;
    AnimeDrivenMoveParamEnableTypeValue mEnableType;
    AnimeDrivenMoveParamEnableTypeValue mLinearMoveEnableType;
    AnimeDrivenMoveParamEnableTypeValue mRotateMoveEnableType;
    unsigned char mPartialSlotNameOverride;
    unsigned char mEnableTypeOverride;
    unsigned char mLinearMoveEnableTypeOverride;
    unsigned char mRotateMoveEnableTypeOverride;
};

}  // namespace game::component
