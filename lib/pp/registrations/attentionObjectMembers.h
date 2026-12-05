#pragma once

#include "pp/ppObjectMemberRegistration.h"

namespace game::pa {

class DetectorForwardAroundCornerCheckParamDividedCastShapeSphere;

class DetectorForwardAroundCornerCheckParamDividedCastShapeSphereObjectMembers {
public:
    pp::VisitResult registerObjects(pp::ObjectRegistrationVisitor& visitor);

private:
    [[maybe_unused]] unsigned char mReserved00[0x40];
    pp::EmbeddedParameter mFilterHitParam;
    [[maybe_unused]] unsigned char mReserved48[0x20];
    void* mShapeCastParams;
    [[maybe_unused]] unsigned char mReserved70[0x14];
    unsigned char mOverrideFlags[7];
};

class DetectorWallCheckParamCylinderCastBaseDir;

class DetectorWallCheckParamCylinderCastBaseDirObjectMembers {
public:
    pp::VisitResult registerObjects(pp::ObjectRegistrationVisitor& visitor);

private:
    [[maybe_unused]] unsigned char mReserved00[0x48];
    pp::EmbeddedParameter mFilterHitParam;
    [[maybe_unused]] unsigned char mReserved50[0x20];
    void* mShapeCastParams;
    [[maybe_unused]] unsigned char mReserved78[0x11];
    unsigned char mOverrideFlags[7];
};

class DetectorWallCheckParamCylinderShapeCastZero;

class DetectorWallCheckParamCylinderShapeCastZeroObjectMembers {
public:
    pp::VisitResult registerObjects(pp::ObjectRegistrationVisitor& visitor);

private:
    [[maybe_unused]] unsigned char mReserved00[0x48];
    pp::EmbeddedParameter mFilterHitParam;
    [[maybe_unused]] unsigned char mReserved50[0x20];
    void* mShapeCastParams;
    [[maybe_unused]] unsigned char mReserved78[0x11];
    unsigned char mOverrideFlags[7];
};

class FilterHitParamBase;

class FilterHitParamBaseObjectMembers {
public:
    pp::VisitResult registerObjects(pp::ObjectRegistrationVisitor& visitor);

private:
    [[maybe_unused]] unsigned char mReserved00[0x38];
    pp::EmbeddedParameter mForbidUserShapeTags;
    [[maybe_unused]] unsigned char mReserved40[0x20];
    pp::EmbeddedParameter mPermitUserShapeTags;
    [[maybe_unused]] unsigned char mReserved68[0x21];
    unsigned char mOverrideFlags[2];
};

}  // namespace game::pa

namespace game::perception {

class GlobalSetting;

class GlobalSettingObjectMembers {
public:
    pp::VisitResult registerObjects(pp::ObjectRegistrationVisitor& visitor);

private:
    [[maybe_unused]] unsigned char mReserved00[0x38];
    pp::EmbeddedParameter mHearingRainyRatioParam;
    [[maybe_unused]] unsigned char mReserved40[0x20];
    pp::EmbeddedParameter mHearingSnowRatioParam;
    [[maybe_unused]] unsigned char mReserved68[0x20];
    pp::EmbeddedParameter mSightRainyRatioParam;
    [[maybe_unused]] unsigned char mReserved90[0x20];
    pp::EmbeddedParameter mSightSnowRatioParam;
    [[maybe_unused]] unsigned char mReservedb8[0x20];
    void* mSightTreeAlertRatioParam;
    void* mSightTreeDiscoverRatioParam;
    [[maybe_unused]] unsigned char mReservede8[0x70];
    unsigned char mOverrideFlags[18];
};

}  // namespace game::perception
