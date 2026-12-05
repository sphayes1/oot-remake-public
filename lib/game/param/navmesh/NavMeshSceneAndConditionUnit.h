#pragma once

#include "pp/ppParamVisitor.h"

namespace game::navmesh {

class NavMeshSceneAndConditionUnit {
public:
    pp::VisitResult vfn_18(pp::ParamVisitor& visitor);
    pp::VisitResult vfn_19(pp::ValueVisitor& visitor);

private:
    sead::SafeString& getSceneName();
    sead::SafeString& getConditionGameDataPath();
    bool& getIsReverseCondition();

    unsigned char mReserved00[0x38];
    sead::SafeString mConditionGameDataPath;
    sead::SafeString mSceneName;
    bool mIsReverseCondition;
    unsigned char mSceneNameOverride;
    unsigned char mConditionGameDataPathOverride;
    unsigned char mIsReverseConditionOverride;
};

}  // namespace game::navmesh
