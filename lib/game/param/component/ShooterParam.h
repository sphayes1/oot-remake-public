#pragma once

#include "pp/ppParamVisitor.h"

namespace game::component {

class ShooterParam {
public:
    pp::VisitResult vfn_18(pp::ParamVisitor& visitor);
    pp::VisitResult vfn_19(pp::ValueVisitor& visitor);

private:
    pp::VisitResult visitBase(pp::ValueVisitor& visitor);
    bool& getChangeToUIModelScene();
    bool& getIsDeleteShootableActorsOnDelete();

    unsigned char mReserved00[0x38];
    sead::SafeString mBlackboardTableRef;
    unsigned char mBlackboardTableRefOverride;
    unsigned char mReserved41[0x2f];
    bool mChangeToUIModelScene;
    bool mIsDeleteShootableActorsOnDelete;
    unsigned char mReserved72[0x1];
    unsigned char mChangeToUIModelSceneOverride;
    unsigned char mIsDeleteShootableActorsOnDeleteOverride;
};

}  // namespace game::component
