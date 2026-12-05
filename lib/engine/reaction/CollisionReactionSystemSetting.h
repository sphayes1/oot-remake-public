#pragma once

#include "pp/ppParamVisitor.h"

namespace engine::reaction {

class CollisionReactionSystemSetting {
public:
    pp::VisitResult vfn_18(pp::ParamVisitor& visitor);

private:
    pp::VisitResult visitBase(pp::ParamVisitor& visitor);

    unsigned char mReserved00[0x88];
    sead::SafeString mPropertyNameEffectMaterial;
    sead::SafeString mPropertyNameMaterial;
    sead::SafeString mPropertyNameSoundMaterial;
    sead::SafeString mPropertyNameSubMaterial;
    unsigned char mReserveda8[0x38];
    unsigned int mContactCollectionQueueSize;
    float mVerticalSpeedDefaultThreshold;
    bool mIsEnabledDrag;
    bool mIsEnabledLand;
    bool mIsEnabledLandPropagation;
    bool mIsEnabledRagdoll;
    bool mIsEnabledRoll;
    unsigned char mIsEnabledLandOverride;
    unsigned char mVerticalSpeedDefaultThresholdOverride;
    unsigned char mReservedef[0x1];
    unsigned char mIsEnabledLandPropagationOverride;
    unsigned char mIsEnabledDragOverride;
    unsigned char mIsEnabledRollOverride;
    unsigned char mIsEnabledRagdollOverride;
    unsigned char mReservedf4[0x2];
    unsigned char mContactCollectionQueueSizeOverride;
    unsigned char mPropertyNameMaterialOverride;
    unsigned char mPropertyNameSubMaterialOverride;
    unsigned char mPropertyNameEffectMaterialOverride;
    unsigned char mPropertyNameSoundMaterialOverride;
};

}  // namespace engine::reaction
