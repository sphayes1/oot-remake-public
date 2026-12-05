#pragma once

#include "pp/ppParamVisitor.h"

namespace game::actor {

enum class ExpansionAbilityActorLiftableGradeValue : int;
enum class __attribute__((visibility("hidden"))) ExpansionAbilityActorExpansionAbilityValue : int;

class ExpansionAbilityActor {
public:
    pp::VisitResult vfn_18(pp::ParamVisitor& visitor);

private:
    unsigned char mReserved00[0x38];
    float mDiveDepth;
    ExpansionAbilityActorExpansionAbilityValue mExpansionAbility;
    ExpansionAbilityActorLiftableGradeValue mLiftableGrade;
    int mMPMax;
    unsigned char mExpansionAbilityOverride;
    unsigned char mDiveDepthOverride;
    unsigned char mLiftableGradeOverride;
    unsigned char mMPMaxOverride;
};

}  // namespace game::actor
