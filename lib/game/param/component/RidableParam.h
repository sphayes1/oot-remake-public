#pragma once

#include "pp/ppParamVisitor.h"

namespace game::component {

enum class __attribute__((visibility("hidden"))) RidableParamGroundHitTypeValue : int;
enum class __attribute__((visibility("hidden"))) RidableParamLastLandingMtxCalcModeValue : int;
enum class __attribute__((visibility("hidden"))) RidableParamRootMtxModeValue : int;

class RidableParam {
public:
    pp::VisitResult vfn_18(pp::ParamVisitor& visitor);
    pp::VisitResult vfn_19(pp::ValueVisitor& visitor);

private:
    game::component::RidableParamRootMtxModeValue& getRootMtxMode();
    sead::Vector3f& getRootMtxOffset();
    sead::SafeString& getRootMtxBoneName();
    game::component::RidableParamGroundHitTypeValue& getGroundHitType();
    bool& getIsIgnoreRiderMass();
    sead::SafeString& getGetOffFromBone();
    game::component::RidableParamLastLandingMtxCalcModeValue& getLastLandingMtxCalcMode();
    bool& getIsHideAndRotateForPlayerSubject();
    bool& getIsCheckSafeGetOff();
    bool& getIsWarpWhenNoSafe();
    bool& getIsAllowLODDisagreementWithRider();

    unsigned char mReserved00[0x38];
    sead::SafeString mGetOffFromBone;
    sead::SafeString mRootMtxBoneName;
    unsigned char mReserved48[0x50];
    RidableParamGroundHitTypeValue mGroundHitType;
    RidableParamLastLandingMtxCalcModeValue mLastLandingMtxCalcMode;
    RidableParamRootMtxModeValue mRootMtxMode;
    sead::Vector3f mRootMtxOffset;
    bool mIsAllowLODDisagreementWithRider;
    bool mIsCheckSafeGetOff;
    bool mIsHideAndRotateForPlayerSubject;
    bool mIsIgnoreRiderMass;
    bool mIsWarpWhenNoSafe;
    unsigned char mReservedb5[0x1];
    unsigned char mRootMtxModeOverride;
    unsigned char mRootMtxOffsetOverride;
    unsigned char mRootMtxBoneNameOverride;
    unsigned char mGroundHitTypeOverride;
    unsigned char mReservedba[0x1];
    unsigned char mIsIgnoreRiderMassOverride;
    unsigned char mGetOffFromBoneOverride;
    unsigned char mLastLandingMtxCalcModeOverride;
    unsigned char mIsHideAndRotateForPlayerSubjectOverride;
    unsigned char mIsCheckSafeGetOffOverride;
    unsigned char mIsWarpWhenNoSafeOverride;
    unsigned char mIsAllowLODDisagreementWithRiderOverride;
};

}  // namespace game::component
