#pragma once

#include "pp/ppParamVisitor.h"

namespace game::sound {

enum class __attribute__((visibility("hidden"))) AreaBgmParamTypeValue : int;

class AreaBgmParam {
public:
    pp::VisitResult vfn_18(pp::ParamVisitor& visitor);

private:
    unsigned char mReserved00[0x38];
    sead::SafeString mAreaBgmName;
    sead::SafeString mBgmName;
    unsigned char mReserved48[0x8];
    pp::Curve mRailVolumeCurve;
    unsigned int mAreaBgmNameHash;
    unsigned int mBgmNameHash;
    float mCorrectionHeight;
    float mFloodFillMaxDistance;
    float mMaxDistance;
    float mPriority;
    AreaBgmParamTypeValue mType;
    bool mConsiderNearestRailY;
    bool mIgnoreDoorDirection;
    bool mIsConsiderDayTime;
    bool mIsConsiderNightTime;
    bool mIsEnabledAddDistanceChanging;
    bool mIsEnabledArea;
    bool mIsEnabledFloodFill;
    bool mIsEnabledFloodFillAndIndoor;
    bool mIsEnabledFloorFillAndShapeId;
    bool mIsEnabledMove;
    bool mIsEnabledRailVolumeControl;
    bool mIsIgnoreEffectiveDistance;
    bool mIsIndoorBgm;
    bool mIsUseOpenAlwaysSequenceRange;
    unsigned char mBgmNameOverride;
    unsigned char mAreaBgmNameOverride;
    unsigned char mAreaBgmNameHashOverride;
    unsigned char mBgmNameHashOverride;
    unsigned char mPriorityOverride;
    unsigned char mTypeOverride;
    unsigned char mIsIndoorBgmOverride;
    unsigned char mMaxDistanceOverride;
    unsigned char mIsEnabledFloodFillOverride;
    unsigned char mFloodFillMaxDistanceOverride;
    unsigned char mIsEnabledFloodFillAndIndoorOverride;
    unsigned char mIsEnabledFloorFillAndShapeIdOverride;
    unsigned char mIsEnabledAreaOverride;
    unsigned char mIgnoreDoorDirectionOverride;
    unsigned char mIsConsiderDayTimeOverride;
    unsigned char mIsConsiderNightTimeOverride;
    unsigned char mIsUseOpenAlwaysSequenceRangeOverride;
    unsigned char mReservedab[0x1];
    unsigned char mIsEnabledMoveOverride;
    unsigned char mIsEnabledAddDistanceChangingOverride;
    unsigned char mCorrectionHeightOverride;
    unsigned char mIsEnabledRailVolumeControlOverride;
    unsigned char mIsIgnoreEffectiveDistanceOverride;
    unsigned char mConsiderNearestRailYOverride;
    unsigned char mRailVolumeCurveOverride;
};

}  // namespace game::sound
