#pragma once

#include "pp/ppObjectFieldVisitor.h"

namespace game::bsa {
class InterruptSmashSettings;
}  // namespace game::bsa

namespace game::gamebalance {
class BattlePresentationConditionRange;
}  // namespace game::gamebalance

namespace game::life {
class BurnDamageParameters;
class ElectricShockDamageParameters;
class ExternalDamageParameters;
class FallDamageParameters;
class FrozenDamageParameters;
class InternalConditionDamageParameters;
class InternalDamageParameters;
class ScorchingEnvDamageParameters;
}  // namespace game::life

namespace game::liftable {
class ThrownInitialAngularVelocityElement;
}  // namespace game::liftable

namespace game::placementcorrection {
class DebugCreateParam;
}  // namespace game::placementcorrection

namespace game::player {
class PlayerGuardBeam;
}  // namespace game::player

namespace game::bsa {

class ActionSeqContainer {
public:
    pp::VisitResult registerObjects(pp::ObjectRegistrationVisitor& visitor);

private:
    [[maybe_unused]] unsigned char mReserved00[0x38];
    pp::EmbeddedParameter mActionSeqs;
    [[maybe_unused]] unsigned char mReserved40[0x20];
    pp::EmbeddedParameter mEnterProcs;
    [[maybe_unused]] unsigned char mReserved68[0x20];
    pp::EmbeddedParameter mLeaveProcs;
    [[maybe_unused]] unsigned char mReserved90[0x30];
    unsigned char mOverrideFlags[7];
};

class ActionVerbContainerActionListElement {
public:
    pp::VisitResult registerObjects(pp::ObjectRegistrationVisitor& visitor);

private:
    [[maybe_unused]] unsigned char mReserved00[0x48];
    pp::EmbeddedParameter mEndCondition;
    [[maybe_unused]] unsigned char mReserved50[0x20];
    pp::EmbeddedParameter mStartCondition;
    [[maybe_unused]] unsigned char mReserved78[0x43];
    unsigned char mOverrideFlags[20];
};

class ActorCommonInterruptSeqSettings {
public:
    pp::VisitResult registerObjects(pp::ObjectRegistrationVisitor& visitor);

private:
    [[maybe_unused]] unsigned char mReserved00[0x48];
    pp::EmbeddedParameter mHighestPriorityActionList;
    [[maybe_unused]] unsigned char mReserved50[0x20];
    game::bsa::InterruptSmashSettings* mInterruptSmashSetting;
    pp::EmbeddedParameter mNoReactionActionSettings;
    [[maybe_unused]] unsigned char mReserved80[0x20];
    pp::EmbeddedParameter mOverrideActGrdReactAtkSettings;
    [[maybe_unused]] unsigned char mReserveda8[0x20];
    pp::EmbeddedParameter mOverrideActGrdReactDefSettings;
    [[maybe_unused]] unsigned char mReservedd0[0x20];
    pp::EmbeddedParameter mOverrideASEventGrdReactSettings;
    [[maybe_unused]] unsigned char mReservedf8[0x20];
    pp::EmbeddedParameter mOverrideASEventReactSettings;
    [[maybe_unused]] unsigned char mReserved120[0x20];
    pp::EmbeddedParameter mOverrideASEvGrdReactAtkSettings;
    [[maybe_unused]] unsigned char mReserved148[0x20];
    pp::EmbeddedParameter mOverrideASEvGrdReactDefSettings;
    [[maybe_unused]] unsigned char mReserved170[0x20];
    pp::EmbeddedParameter mOverrideASEvReactVerbSettings;
    [[maybe_unused]] unsigned char mReserved198[0x20];
    pp::EmbeddedParameter mOverrideGuardReactionSettings;
    [[maybe_unused]] unsigned char mReserved1c0[0x20];
    pp::EmbeddedParameter mOverrideReactionVerbSettings;
    [[maybe_unused]] unsigned char mReserved1e8[0x20];
    pp::EmbeddedParameter mPreventReReactionList;
    [[maybe_unused]] unsigned char mReserved210[0x58];
    unsigned char mOverrideFlags[57];
};

class SchedulerElement {
public:
    pp::VisitResult registerObjects(pp::ObjectRegistrationVisitor& visitor);

private:
    [[maybe_unused]] unsigned char mReserved00[0x40];
    pp::EmbeddedParameter mEnterProcs;
    [[maybe_unused]] unsigned char mReserved48[0x20];
    pp::EmbeddedParameter mFormChangeActionSeqContainers;
    [[maybe_unused]] unsigned char mReserved70[0x30];
    pp::EmbeddedParameter mLeaveProcs;
    [[maybe_unused]] unsigned char mReserveda8[0x24];
    unsigned char mOverrideFlags[5];
};

}  // namespace game::bsa

namespace game::component {

class AIScheduleParam {
public:
    pp::VisitResult registerObjects(pp::ObjectRegistrationVisitor& visitor);

private:
    [[maybe_unused]] unsigned char mReserved00[0x48];
    pp::EmbeddedParameter mConditionalSchedule;
    [[maybe_unused]] unsigned char mReserved50[0x20];
    void* mDefaultSchedule;
    [[maybe_unused]] unsigned char mReserved78[0x6];
    unsigned char mOverrideFlags[2];
};

class AffiliationParam {
public:
    pp::VisitResult registerObjects(pp::ObjectRegistrationVisitor& visitor);

private:
    [[maybe_unused]] unsigned char mReserved00[0x48];
    pp::EmbeddedParameter mOverrideAffiliationParameters;
    [[maybe_unused]] unsigned char mReserved50[0x30];
    pp::EmbeddedParameter mReactionNoiseAffiliations;
    [[maybe_unused]] unsigned char mReserved88[0x20];
    pp::EmbeddedParameter mTargetActorTags;
    [[maybe_unused]] unsigned char mReservedb0[0x20];
    pp::EmbeddedParameter mTargetAffiliations;
    [[maybe_unused]] unsigned char mReservedd8[0x24];
    unsigned char mOverrideFlags[5];
};

class PlacementCorrectionParam {
public:
    pp::VisitResult vfn_19(pp::ValueVisitor& visitor);
    pp::VisitResult registerObjects(pp::ObjectRegistrationVisitor& visitor);

private:
    bool& getIsAnytimePlacementCorrect();
    sead::SafeString& getDefaultKey();

    [[maybe_unused]] unsigned char mReserved00[0x38];
    game::placementcorrection::DebugCreateParam* mDebugCreateParam;
    [[maybe_unused]] unsigned char mReserved40[0x8];
    pp::EmbeddedParameter mPlacementCorrectionParams;
    [[maybe_unused]] unsigned char mReserved50[0x31];
    unsigned char mOverrideFlags[4];
};

}  // namespace game::component

namespace game::gamebalance {

class BattlePresentationConditionSetting {
public:
    pp::VisitResult registerObjects(pp::ObjectRegistrationVisitor& visitor);

private:
    [[maybe_unused]] unsigned char mReserved00[0x38];
    pp::EmbeddedParameter mPlayerStatus;
    [[maybe_unused]] unsigned char mReserved40[0x20];
    game::gamebalance::BattlePresentationConditionRange* mRangeCondition;
    pp::EmbeddedParameter mTargetAffiliation;
    [[maybe_unused]] unsigned char mReserved70[0x26];
    unsigned char mOverrideFlags[6];
};

}  // namespace game::gamebalance

namespace game::life {

class DamageParameters {
public:
    pp::VisitResult registerObjects(pp::ObjectRegistrationVisitor& visitor);

private:
    [[maybe_unused]] unsigned char mReserved00[0x38];
    game::life::ExternalDamageParameters* mExternalDamageParameters;
    game::life::InternalDamageParameters* mInternalDamageParameters;
    [[maybe_unused]] unsigned char mReserved48[0x8];
    unsigned char mOverrideFlags[4];
};

class EntityMaterialDamageSettingsElement {
public:
    pp::VisitResult registerObjects(pp::ObjectRegistrationVisitor& visitor);

private:
    [[maybe_unused]] unsigned char mReserved00[0x38];
    pp::EmbeddedParameter mDamageAttributes;
    [[maybe_unused]] unsigned char mReserved40[0x20];
    pp::EmbeddedParameter mMaterialValues;
    [[maybe_unused]] unsigned char mReserved68[0x20];
    pp::EmbeddedParameter mSubMaterialValues;
    [[maybe_unused]] unsigned char mReserved90[0x20];
    pp::EmbeddedParameter mUserShapeTagValues;
    [[maybe_unused]] unsigned char mReservedb8[0x36];
    unsigned char mOverrideFlags[8];
};

class ExternalDamageExceptionDefineElement {
public:
    pp::VisitResult vfn_18(pp::ParamVisitor& visitor);
    pp::VisitResult visitObjects(pp::ObjectVisitor& visitor);

private:
    pp::EmbeddedParameter* getDamageTypes();
    pp::EmbeddedParameter* getDamageAttributes();
    pp::EmbeddedParameter* getDamageElements();
    pp::EmbeddedParameter* getAffiliations();
    pp::EmbeddedParameter* getLastUserAffiliations();

    unsigned char mReserved00[0x100];
    float mDamagePosHeightLimit;
    unsigned char mReserved104[0x5];
    unsigned char mDamagePosHeightLimitOverride;
};

class InternalDamageParameters {
public:
    pp::VisitResult visitObjects(pp::ObjectVisitor& visitor);
    pp::VisitResult registerObjects(pp::ObjectRegistrationVisitor& visitor);

private:
    [[maybe_unused]] unsigned char mReserved00[0x10];
    pp::ObjectParentLink<InternalDamageParameters> mParent;
    [[maybe_unused]] unsigned char mReserved28[0x10];
    game::life::BurnDamageParameters* mBurnDamageParameters;
    game::life::ElectricShockDamageParameters* mElectricShockDamageParameters;
    game::life::FallDamageParameters* mFallDamageParameters;
    game::life::FrozenDamageParameters* mFrozenDamageParameters;
    game::life::InternalConditionDamageParameters* mLavaDamageParameters;
    game::life::InternalConditionDamageParameters* mPoisonBogDamageParameters;
    game::life::ScorchingEnvDamageParameters* mScorchingEnvDamageParameters;
    game::life::InternalConditionDamageParameters* mUnderwaterDamageParameters;
    unsigned char mOverrideFlags[8];
};

}  // namespace game::life

namespace game::liftable {

class ThrownInitialAngularVelocity {
public:
    pp::VisitResult visitObjects(pp::ObjectVisitor& visitor);
    pp::VisitResult registerObjects(pp::ObjectRegistrationVisitor& visitor);

private:
    [[maybe_unused]] unsigned char mReserved00[0x10];
    pp::ObjectParentLink<ThrownInitialAngularVelocity> mParent;
    [[maybe_unused]] unsigned char mReserved28[0x10];
    game::liftable::ThrownInitialAngularVelocityElement* mX;
    game::liftable::ThrownInitialAngularVelocityElement* mY;
    game::liftable::ThrownInitialAngularVelocityElement* mZ;
    [[maybe_unused]] unsigned char mReserved50[0x4];
    unsigned char mOverrideFlags[4];
};

}  // namespace game::liftable

namespace game::player {

class PlayerGameParam {
public:
    pp::VisitResult registerObjects(pp::ObjectRegistrationVisitor& visitor);

private:
    [[maybe_unused]] unsigned char mReserved00[0x38];
    pp::EmbeddedParameter mControlShieldSensitivity;
    [[maybe_unused]] unsigned char mReserved40[0x40];
    game::player::PlayerGuardBeam* mInitReflectPointSetting;
    [[maybe_unused]] unsigned char mReserved88[0x18];
    pp::EmbeddedParameter mSensitivityLat;
    [[maybe_unused]] unsigned char mReserveda8[0x4b9];
    unsigned char mOverrideFlags[225];
};

}  // namespace game::player
