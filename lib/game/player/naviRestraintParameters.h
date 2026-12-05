#pragma once

#include "pp/ppParamVisitor.h"

namespace game::navi {

enum class NaviHomePositionRestraintEnemyRiderTypeValue : int;
enum class NaviHomePositionRestraintEnemyRidableTypeValue : int;
class NaviHomePositionRestraintEnemy {
public:
    pp::VisitResult registerFields(pp::ParamVisitor& visitor);

private:
    unsigned char mReserved00[0x38];
    sead::SafeString mASCommand;
    sead::Vector3f mOffset;
    game::navi::NaviHomePositionRestraintEnemyRidableTypeValue mRidableType;
    game::navi::NaviHomePositionRestraintEnemyRiderTypeValue mRiderType;
    bool mIsRiderType;
    bool mIsUseEnemyPosition;
    bool mIsUseHeadBone;
    unsigned char mIsRiderTypeOverride;
    unsigned char mRiderTypeOverride;
    unsigned char mRidableTypeOverride;
    unsigned char mOffsetOverride;
    unsigned char mIsUseEnemyPositionOverride;
    unsigned char mIsUseHeadBoneOverride;
    unsigned char mASCommandOverride;
};

}  // namespace game::navi
