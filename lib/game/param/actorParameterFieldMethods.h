#pragma once

#include "pp/ppObjectFieldVisitor.h"
#include "pp/ppParamVisitor.h"

namespace game::liftable {
class ThrownAtSetting;
class ThrownInitialAngularVelocity;
}  // namespace game::liftable

namespace game::component {

class LiftableParamObjectParameters {
public:
    pp::VisitResult visitObjects(pp::ObjectVisitor& visitor);

private:
    pp::VisitResult visitBase(pp::ObjectVisitor& visitor);
    pp::EmbeddedParameter* getSpecialDeal();
    pp::EmbeddedParameter* getAdditionalLiftRotateOffsets();
    pp::EmbeddedParameter* getAdditionalLiftablePositionsList();
    pp::EmbeddedParameter* getAdditionalPutRotateOffsets();

    [[maybe_unused]] unsigned char mReserved00[0x10];
    pp::ObjectParentLink<LiftableParamObjectParameters> mParent;
    [[maybe_unused]] unsigned char mReserved28[0xe8];
    game::liftable::ThrownAtSetting* mThrownEntityAt;
    game::liftable::ThrownInitialAngularVelocity* mThrownInitialAngularVelocity;
    [[maybe_unused]] unsigned char mReserved120[0xb2];
    unsigned char mOverrideFlags[2];
};

}  // namespace game::component

namespace game::camera {
class PlayerCameraBasicParam;
}  // namespace game::camera

namespace game::perception {
class HearingParam;
class IntuitionParam;
class SensorParam;
class SightParam;
class TerrorParam;
}  // namespace game::perception

namespace game::physics {
class LookIKArbiterActivateLookIKParamBase;
}  // namespace game::physics

namespace game::component {

class PerceptionReceiverParamObjectParameters {
public:
    pp::VisitResult visitObjects(pp::ObjectVisitor& visitor);

private:
    pp::EmbeddedParameter* getCustomSightParam();
    pp::EmbeddedParameter* getCustomHearingParam();
    pp::EmbeddedParameter* getCustomTerrorParam();
    pp::EmbeddedParameter* getCustomIntuitionParam();
    pp::EmbeddedParameter* getCustomSensorParam();

    [[maybe_unused]] unsigned char mReserved00[0x10];
    pp::ObjectParentLink<PerceptionReceiverParamObjectParameters> mParent;
    [[maybe_unused]] unsigned char mReserved28[0x130];
    game::perception::HearingParam* mHearingParam;
    game::perception::IntuitionParam* mIntuitionParam;
    game::perception::SensorParam* mSensorParam;
    game::perception::SightParam* mSightParam;
    game::perception::TerrorParam* mTerrorParam;
    [[maybe_unused]] unsigned char mReserved180[0x21];
    unsigned char mOverrideFlags[13];
};

class PlayerCameraParamObjectParameters {
public:
    pp::VisitResult visitObjects(pp::ObjectVisitor& visitor);

private:
    pp::EmbeddedParameter* getInterpolateFrames();
    pp::EmbeddedParameter* getStickSensitivity();
    pp::EmbeddedParameter* getCameraResetInterpolationType();
    pp::EmbeddedParameter* getSpecialCameraVariation();

    [[maybe_unused]] unsigned char mReserved00[0x10];
    pp::ObjectParentLink<PlayerCameraParamObjectParameters> mParent;
    [[maybe_unused]] unsigned char mReserved28[0x18];
    game::camera::PlayerCameraBasicParam* mBasicParam;
    [[maybe_unused]] unsigned char mReserved48[0x1ad];
    unsigned char mOverrideFlags[1];
};

class TargetParamObjectParameters {
public:
    pp::VisitResult visitObjects(pp::ObjectVisitor& visitor);

private:
    pp::EmbeddedParameter* getDefaultAutomaticUpdateSenseType();
    pp::EmbeddedParameter* getBlacklistedAutoUpdateSenseType();
    pp::EmbeddedParameter* getReplaceTargetActorSettings();

    [[maybe_unused]] unsigned char mReserved00[0x10];
    pp::ObjectParentLink<TargetParamObjectParameters> mParent;
    [[maybe_unused]] unsigned char mReserved28[0x60];
    game::physics::LookIKArbiterActivateLookIKParamBase* mLookIKActivateSettings;
    [[maybe_unused]] unsigned char mReserved90[0x30];
    unsigned char mOverrideFlags[1];
};

}  // namespace game::component

namespace game::component {
class BgmAnimationSyncInfoParam;
pp::VisitResult visitValues(BgmAnimationSyncInfoParam& owner, pp::ValueVisitor& visitor);
}  // namespace game::component

namespace game::component {
class DeathParam;
pp::VisitResult visitValues(DeathParam& owner, pp::ValueVisitor& visitor);
}  // namespace game::component

namespace game::component {
class DynamicEquipmentParam;
pp::VisitResult visitValues(DynamicEquipmentParam& owner, pp::ValueVisitor& visitor);
}  // namespace game::component

namespace game::component {
class TargetParam;
pp::VisitResult visitValues(TargetParam& owner, pp::ValueVisitor& visitor);
}  // namespace game::component

namespace game::component {
class VoiceParam;
pp::VisitResult visitValues(VoiceParam& owner, pp::ValueVisitor& visitor);
}  // namespace game::component
