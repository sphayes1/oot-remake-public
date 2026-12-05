#pragma once

#include "pp/ppParamVisitor.h"

namespace game::pa {

enum class __attribute__((visibility("hidden"))) CastQuerySettingParamBaseCastQueryOperationValue : int;

class CastQuerySettingParamBase {
public:
    pp::VisitResult vfn_18(pp::ParamVisitor& visitor);
    pp::VisitResult vfn_19(pp::ValueVisitor& visitor);

private:
    bool& getIsUseMainRigidBody();
    sead::SafeString& getOptionalSelfLayer();
    sead::SafeString& getOptionalSelfSubLayer();
    sead::SafeString& getOptionalEnableLayerHitMask();
    bool& getEnableHitOverlap();
    CastQuerySettingParamBaseCastQueryOperationValue& getCastQueryOperation();

    unsigned char mReserved00[0x38];
    sead::SafeString mOptionalEnableLayerHitMask;
    sead::SafeString mOptionalSelfLayer;
    sead::SafeString mOptionalSelfSubLayer;
    CastQuerySettingParamBaseCastQueryOperationValue mCastQueryOperation;
    bool mEnableHitOverlap;
    bool mIsUseMainRigidBody;
    unsigned char mIsUseMainRigidBodyOverride;
    unsigned char mOptionalSelfLayerOverride;
    unsigned char mOptionalSelfSubLayerOverride;
    unsigned char mOptionalEnableLayerHitMaskOverride;
    unsigned char mEnableHitOverlapOverride;
    unsigned char mCastQueryOperationOverride;
};

}  // namespace game::pa
