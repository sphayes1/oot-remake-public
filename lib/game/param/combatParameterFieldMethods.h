#pragma once

#include "pp/ppObjectFieldVisitor.h"
#include "pp/ppParamVisitor.h"

namespace game::reaction {

class HitReactionConditionParam;
pp::VisitResult visitObjects(HitReactionConditionParam& owner, pp::ObjectVisitor& visitor);

}  // namespace game::reaction

namespace game::pa {
class CastQuerySettingParamRay;
class CastQuerySettingParamShape;
class DetectorWallCheckParamMultiRayCast;
}  // namespace game::pa

namespace game::pa {

class DetectorParamWallAndUpperEdgeObjectParameters {
public:
    pp::VisitResult visitObjects(pp::ObjectVisitor& visitor);

private:
    pp::VisitResult visitBase(pp::ObjectVisitor& visitor);
    pp::EmbeddedParameter* getWallTopCheckFilterHitParam();

    [[maybe_unused]] unsigned char mReserved00[0x10];
    pp::ObjectParentLink<DetectorParamWallAndUpperEdgeObjectParameters> mParent;
    [[maybe_unused]] unsigned char mReserved28[0x80];
    game::pa::CastQuerySettingParamShape* mHangSpaceShapeCastSettingParam;
    game::pa::DetectorWallCheckParamMultiRayCast* mHangSpaceWallCheckParam;
    [[maybe_unused]] unsigned char mReservedb8[0x28];
    game::pa::CastQuerySettingParamRay* mWallTopCommonRayCastParam;
    game::pa::CastQuerySettingParamShape* mWallTopCommonShapeCastParam;
    [[maybe_unused]] unsigned char mReservedf0[0x45];
    unsigned char mOverrideFlags[24];
};

}  // namespace game::pa

namespace game::bsa {
class InterruptSmashSettings;
}  // namespace game::bsa

namespace game::life {
class HammerShockwaveDamageParameters;
class ImpulseDamageParameters;
}  // namespace game::life

namespace game::bsa {

class ActorCommonInterruptSeqSettingsObjectParameters {
public:
    pp::VisitResult visitObjects(pp::ObjectVisitor& visitor);

private:
    pp::EmbeddedParameter* getOverrideASEventReactSettings();
    pp::EmbeddedParameter* getNoReactionActionSettings();
    pp::EmbeddedParameter* getOverrideASEvReactVerbSettings();
    pp::EmbeddedParameter* getOverrideReactionVerbSettings();
    pp::EmbeddedParameter* getOverrideASEventGrdReactSettings();
    pp::EmbeddedParameter* getOverrideGuardReactionSettings();
    pp::EmbeddedParameter* getOverrideASEvGrdReactAtkSettings();
    pp::EmbeddedParameter* getOverrideASEvGrdReactDefSettings();
    pp::EmbeddedParameter* getOverrideActGrdReactAtkSettings();
    pp::EmbeddedParameter* getOverrideActGrdReactDefSettings();
    pp::EmbeddedParameter* getHighestPriorityActionList();
    pp::EmbeddedParameter* getPreventReReactionList();

    [[maybe_unused]] unsigned char mReserved00[0x10];
    pp::ObjectParentLink<ActorCommonInterruptSeqSettingsObjectParameters> mParent;
    [[maybe_unused]] unsigned char mReserved28[0x48];
    game::bsa::InterruptSmashSettings* mInterruptSmashSetting;
    [[maybe_unused]] unsigned char mReserved78[0x219];
    unsigned char mOverrideFlags[1];
};

}  // namespace game::bsa

namespace game::life {

class ExternalDamageParametersObjectParameters {
public:
    pp::VisitResult visitObjects(pp::ObjectVisitor& visitor);

private:
    pp::EmbeddedParameter* getDamageRates();
    pp::EmbeddedParameter* getExternalDamageExceptionDefines();
    pp::EmbeddedParameter* getHeadshotDamageParameters();
    pp::EmbeddedParameter* getHitStopExRequestAffliationTypes();

    [[maybe_unused]] unsigned char mReserved00[0x10];
    pp::ObjectParentLink<ExternalDamageParametersObjectParameters> mParent;
    [[maybe_unused]] unsigned char mReserved28[0xe8];
    game::life::HammerShockwaveDamageParameters* mHammerShockwaveDamageParameters;
    [[maybe_unused]] unsigned char mReserved118[0x50];
    game::life::ImpulseDamageParameters* mImpulseDamageParameters;
    [[maybe_unused]] unsigned char mReserved170[0x40];
    unsigned char mOverrideFlags[21];
};

}  // namespace game::life

namespace game::bsa {
class ActionSeq_NoPathToTargetDefault;
pp::VisitResult visitValues(ActionSeq_NoPathToTargetDefault& owner, pp::ValueVisitor& visitor);
}  // namespace game::bsa

namespace game::bsa {
class ConditionNaviMoveFollowPlayer;
pp::VisitResult visitValues(ConditionNaviMoveFollowPlayer& owner, pp::ValueVisitor& visitor);
}  // namespace game::bsa

namespace game::bsa {
class ConditionTargetDistance;
pp::VisitResult visitValues(ConditionTargetDistance& owner, pp::ValueVisitor& visitor);
}  // namespace game::bsa

namespace game::bsa {
class SchedulerParam;
pp::VisitResult visitValues(SchedulerParam& owner, pp::ValueVisitor& visitor);
}  // namespace game::bsa

namespace game::gamebalance {
class AttackParam;
pp::VisitResult visitValues(AttackParam& owner, pp::ValueVisitor& visitor);
}  // namespace game::gamebalance

namespace game::life {
class EntityMaterialDamageSettings;
pp::VisitResult visitValues(EntityMaterialDamageSettings& owner, pp::ValueVisitor& visitor);
}  // namespace game::life

namespace game::life {
class ExternalDamageExceptionDefine;
pp::VisitResult visitValues(ExternalDamageExceptionDefine& owner, pp::ValueVisitor& visitor);
}  // namespace game::life

namespace game::life {
class LifeGameDataSyncParam;
pp::VisitResult visitValues(LifeGameDataSyncParam& owner, pp::ValueVisitor& visitor);
}  // namespace game::life

namespace game::pa {
class DetectorCheckParamGroundSphereShapeCast;
pp::VisitResult visitValues(DetectorCheckParamGroundSphereShapeCast& owner, pp::ValueVisitor& visitor);
}  // namespace game::pa

namespace game::pa {
class DetectorParamBase;
pp::VisitResult visitValues(DetectorParamBase& owner, pp::ValueVisitor& visitor);
}  // namespace game::pa

namespace game::pa {
class DetectorParamGround;
pp::VisitResult visitValues(DetectorParamGround& owner, pp::ValueVisitor& visitor);
}  // namespace game::pa

namespace game::pa {
class DetectorWallCheckParamMultiRayCast;
pp::VisitResult visitValues(DetectorWallCheckParamMultiRayCast& owner, pp::ValueVisitor& visitor);
}  // namespace game::pa

namespace game::reaction {
class HitReactionData;
pp::VisitResult visitValues(HitReactionData& owner, pp::ValueVisitor& visitor);
}  // namespace game::reaction

namespace game::reaction {
class HitReactionSystemSetting;
pp::VisitResult visitValues(HitReactionSystemSetting& owner, pp::ValueVisitor& visitor);
}  // namespace game::reaction
