#pragma once

#include "pp/ppObjectFieldVisitor.h"
#include "pp/ppParamVisitor.h"

namespace game::effect {
class EffectCloudRenderingParam;
class EffectCloudWeatherParam;
}  // namespace game::effect

namespace game::sweepout {
class RigidBodyInfo;
}  // namespace game::sweepout

namespace game::effect {

class EffectModuleParamObjectParameters {
public:
    pp::VisitResult visitObjects(pp::ObjectVisitor& visitor);

private:
    pp::EmbeddedParameter* getCloudRenderingParam();
    pp::EmbeddedParameter* getCloudBeforeFirstIslandClear();

    [[maybe_unused]] unsigned char mReserved00[0x10];
    pp::ObjectParentLink<EffectModuleParamObjectParameters> mParent;
    [[maybe_unused]] unsigned char mReserved28[0x38];
    game::effect::EffectCloudRenderingParam* mCloudBloodyMoon;
    [[maybe_unused]] unsigned char mReserved68[0x28];
    game::effect::EffectCloudWeatherParam* mCloudWeatherParamBadWeather;
    game::effect::EffectCloudWeatherParam* mCloudWeatherParamCloudy;
    [[maybe_unused]] unsigned char mReserveda0[0x52];
    unsigned char mOverrideFlags[3];
};

}  // namespace game::effect

namespace game::sweepout {

class SweepOutParamElementObjectParameters {
public:
    pp::VisitResult visitObjects(pp::ObjectVisitor& visitor);

private:
    pp::EmbeddedParameter* getSweepOutCheckTypes();
    pp::EmbeddedParameter* getNoHitRigidBodys();
    pp::EmbeddedParameter* getReentryDefenceLayers();

    [[maybe_unused]] unsigned char mReserved00[0x10];
    pp::ObjectParentLink<SweepOutParamElementObjectParameters> mParent;
    [[maybe_unused]] unsigned char mReserved28[0x68];
    game::sweepout::RigidBodyInfo* mRigidBodyForSweepOutCheck;
    [[maybe_unused]] unsigned char mReserved98[0x4b];
    unsigned char mOverrideFlags[1];
};

}  // namespace game::sweepout

namespace game {
class VibrationPreset;
pp::VisitResult visitValues(VibrationPreset& owner, pp::ValueVisitor& visitor);
}  // namespace game

namespace game::drop {
class DropSubTable;
pp::VisitResult visitValues(DropSubTable& owner, pp::ValueVisitor& visitor);
}  // namespace game::drop

namespace game::drop {
class DropSubTableItem;
pp::VisitResult visitValues(DropSubTableItem& owner, pp::ValueVisitor& visitor);
}  // namespace game::drop

namespace game::liftable {
class ThrownAtSetting;
pp::VisitResult visitValues(ThrownAtSetting& owner, pp::ValueVisitor& visitor);
}  // namespace game::liftable

namespace game::object {
class HidingHoleCover;
pp::VisitResult visitValues(HidingHoleCover& owner, pp::ValueVisitor& visitor);
}  // namespace game::object

namespace game::physics {
class InteractWithRagdollSetting;
pp::VisitResult visitValues(InteractWithRagdollSetting& owner, pp::ValueVisitor& visitor);
}  // namespace game::physics

namespace game::ragdollreaction {
class AutoReactionKeyPair;
pp::VisitResult visitValues(AutoReactionKeyPair& owner, pp::ValueVisitor& visitor);
}  // namespace game::ragdollreaction

namespace game::ride {
class RidableSeatParam;
pp::VisitResult visitValues(RidableSeatParam& owner, pp::ValueVisitor& visitor);
}  // namespace game::ride

namespace game::scene {
class DungeonParam;
pp::VisitResult visitValues(DungeonParam& owner, pp::ValueVisitor& visitor);
}  // namespace game::scene

namespace game::scene {
class ResidentActor;
pp::VisitResult visitValues(ResidentActor& owner, pp::ValueVisitor& visitor);
}  // namespace game::scene

namespace game::shop {
class GoodsParam;
pp::VisitResult visitValues(GoodsParam& owner, pp::ValueVisitor& visitor);
}  // namespace game::shop

namespace game::shop {
class ReleaseParam;
pp::VisitResult visitValues(ReleaseParam& owner, pp::ValueVisitor& visitor);
}  // namespace game::shop
