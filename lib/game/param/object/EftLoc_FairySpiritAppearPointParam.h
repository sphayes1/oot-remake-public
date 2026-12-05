#pragma once

#include "pp/ppParamVisitor.h"

namespace game::object {

enum class __attribute__((visibility("hidden"))) EftLoc_FairySpiritAppearPointParamSpawnTypeValue : int;

class EftLoc_FairySpiritAppearPointParam {
public:
    pp::VisitResult vfn_18(pp::ParamVisitor& visitor);
    pp::VisitResult vfn_19(pp::ValueVisitor& visitor);

private:
    pp::VisitResult visitBase(pp::ValueVisitor& visitor);
    game::object::EftLoc_FairySpiritAppearPointParamSpawnTypeValue& getSpawnType();
    float& getHintEffectStartDistance();
    float& getAffectEffectStartDistance();

    pp::VisitResult visitBase(pp::ParamVisitor& visitor);

    unsigned char mReserved00[0x38];
    float mAffectEffectStartDistance;
    float mHintEffectStartDistance;
    EftLoc_FairySpiritAppearPointParamSpawnTypeValue mSpawnType;
    unsigned char mSpawnTypeOverride;
    unsigned char mHintEffectStartDistanceOverride;
    unsigned char mAffectEffectStartDistanceOverride;
};

}  // namespace game::object
