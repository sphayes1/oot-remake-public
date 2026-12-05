#pragma once

#include "pp/ppParamVisitor.h"

namespace game::npc {

class IgnoreFootIKAreaInfo {
public:
    pp::VisitResult vfn_18(pp::ParamVisitor& visitor);
    pp::VisitResult vfn_19(pp::ValueVisitor& visitor);

private:
    sead::SafeString& getDescription();
    sead::Vector3f& getPos();
    float& getRadius();

    unsigned char mReserved00[0x38];
    sead::SafeString mDescription;
    sead::Vector3f mPos;
    float mRadius;
    unsigned char mDescriptionOverride;
    unsigned char mPosOverride;
    unsigned char mRadiusOverride;
};

}  // namespace game::npc
