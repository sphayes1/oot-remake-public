#pragma once

#include "pp/ppParamVisitor.h"

namespace game::apc {

enum class __attribute__((visibility("hidden"))) AttackPointCharactorSizeTypeValue : int;

class AttackPoint {
public:
    pp::VisitResult vfn_18(pp::ParamVisitor& visitor);
    pp::VisitResult vfn_19(pp::ValueVisitor& visitor);

private:
    pp::VisitResult visitBase(pp::ValueVisitor& visitor);
    sead::SafeString& getName();
    float& getAttackableDistance();
    AttackPointCharactorSizeTypeValue& getCharactorSizeType();
    bool& getOverwriteAttack_LookIKWaistPos();

    pp::VisitResult visitBase(pp::ParamVisitor& visitor);

    unsigned char mReserved00[0x50];
    sead::SafeString mName;
    float mAttackableDistance;
    AttackPointCharactorSizeTypeValue mCharactorSizeType;
    bool mOverwriteAttack_LookIKWaistPos;
    unsigned char mNameOverride;
    unsigned char mAttackableDistanceOverride;
    unsigned char mCharactorSizeTypeOverride;
    unsigned char mOverwriteAttack_LookIKWaistPosOverride;
};

}  // namespace game::apc
