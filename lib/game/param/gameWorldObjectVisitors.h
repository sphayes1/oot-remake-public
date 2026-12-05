#pragma once

#include "pp/ppObjectFieldVisitor.h"

namespace engine::event {
class GameDataBoolParam;
}  // namespace engine::event

namespace game::capture {
class CaptureActor;
class CaptureCamera;
class CaptureSetting;
}  // namespace game::capture

namespace game::drop {
class DropSubTableItem_MaxCheck;
}  // namespace game::drop

namespace game::npc {
class SecurityGuardCustomLOSBasePackageParam;
class SecurityGuardCustomLOSParam;
}  // namespace game::npc

namespace game::reaction {
class HitReactionData;
}  // namespace game::reaction

namespace game::ui {
class EnemyMuseumStatusParam;
class MapCaptureLightParam;
}  // namespace game::ui

namespace game {

class MapCaptureLightParamData {
public:
    pp::VisitResult registerObjects(pp::ObjectRegistrationVisitor& visitor);

private:
    [[maybe_unused]] unsigned char mReserved00[0x38];
    engine::event::GameDataBoolParam* mGameDataBoolParam;
    game::ui::MapCaptureLightParam* mLighting;
    unsigned char mOverrideFlags[2];
};

}  // namespace game

namespace game::aischedule {

class OnActorGathering {
public:
    pp::VisitResult registerObjects(pp::ObjectRegistrationVisitor& visitor);

private:
    [[maybe_unused]] unsigned char mReserved00[0x58];
    pp::EmbeddedParameter mTargetAction;
    [[maybe_unused]] unsigned char mReserved60[0x20];
    pp::EmbeddedParameter mTargetActor;
    [[maybe_unused]] unsigned char mReserved88[0x24];
    unsigned char mOverrideFlags[4];
};

}  // namespace game::aischedule

namespace game::capture {

class CaptureInfo {
public:
    pp::VisitResult visitObjects(pp::ObjectVisitor& visitor);
    pp::VisitResult registerObjects(pp::ObjectRegistrationVisitor& visitor);

private:
    [[maybe_unused]] unsigned char mReserved00[0x10];
    pp::ObjectParentLink<CaptureInfo> mParent;
    [[maybe_unused]] unsigned char mReserved28[0x10];
    game::capture::CaptureActor* mActorInfo;
    game::capture::CaptureCamera* mCameraInfo;
    [[maybe_unused]] unsigned char mReserved48[0x8];
    game::capture::CaptureSetting* mSettingInfo;
    unsigned char mOverrideFlags[4];
};

}  // namespace game::capture

namespace game::drop {

class DropLotteryMasterData {
public:
    pp::VisitResult visitObjects(pp::ObjectVisitor& visitor);

private:
    pp::EmbeddedParameter* getDepletedInfoData1();
    pp::EmbeddedParameter* getDepletedInfoData2();
    pp::EmbeddedParameter* getReplaceSetting();
    pp::EmbeddedParameter* getDropUnlockCondition();
    pp::EmbeddedParameter* getBottleContentsAndCoefficients();
    pp::EmbeddedParameter* getAreaUniqueRatio();
};

class DropSubTable {
public:
    pp::VisitResult registerObjects(pp::ObjectRegistrationVisitor& visitor);

private:
    [[maybe_unused]] unsigned char mReserved00[0x38];
    pp::EmbeddedParameter mItems;
    [[maybe_unused]] unsigned char mReserved40[0x20];
    game::drop::DropSubTableItem_MaxCheck* mItemsMaxFirstCandidate;
    pp::EmbeddedParameter mItemsMaxSecondCandidate;
    [[maybe_unused]] unsigned char mReserved70[0x20];
    game::drop::DropSubTableItem_MaxCheck* mItemsMaxThirdCandidate;
    [[maybe_unused]] unsigned char mReserved98[0x15];
    unsigned char mOverrideFlags[5];
};

}  // namespace game::drop

namespace game::npc {

class SecurityGuardCustomLOSBasePackageParam {
public:
    pp::VisitResult registerObjects(pp::ObjectRegistrationVisitor& visitor);

private:
    [[maybe_unused]] unsigned char mReserved00[0x38];
    game::npc::SecurityGuardCustomLOSParam* mAlert;
    game::npc::SecurityGuardCustomLOSParam* mFind;
    unsigned char mOverrideFlags[2];
};

class SecurityGuardCustomLOSSpecialPackageParam {
public:
    pp::VisitResult visitObjects(pp::ObjectVisitor& visitor);
    pp::VisitResult registerObjects(pp::ObjectRegistrationVisitor& visitor);

private:
    [[maybe_unused]] unsigned char mReserved00[0x10];
    pp::ObjectParentLink<SecurityGuardCustomLOSSpecialPackageParam> mParent;
    [[maybe_unused]] unsigned char mReserved28[0x10];
    game::npc::SecurityGuardCustomLOSBasePackageParam* mDark;
    game::npc::SecurityGuardCustomLOSBasePackageParam* mLight;
    game::npc::SecurityGuardCustomLOSBasePackageParam* mPlayerRidingHorse;
    unsigned char mOverrideFlags[3];
};

}  // namespace game::npc

namespace game::reaction {

class HitReactionDataSet {
public:
    pp::VisitResult registerObjects(pp::ObjectRegistrationVisitor& visitor);

private:
    [[maybe_unused]] unsigned char mReserved00[0x38];
    pp::EmbeddedParameter mData;
    [[maybe_unused]] unsigned char mReserved40[0x30];
    game::reaction::HitReactionData* mDefault;
    unsigned char mOverrideFlags[2];
};

}  // namespace game::reaction

namespace game::scene {

class ResidentActor {
public:
    pp::VisitResult registerObjects(pp::ObjectRegistrationVisitor& visitor);

private:
    [[maybe_unused]] unsigned char mReserved00[0x40];
    pp::EmbeddedParameter mDependentActorChild;
    [[maybe_unused]] unsigned char mReserved48[0x20];
    pp::EmbeddedParameter mDependentActorParent;
    [[maybe_unused]] unsigned char mReserved70[0x2e];
    unsigned char mOverrideFlags[4];
};

}  // namespace game::scene

namespace game::sensorhit {

class ExcludeListElement {
public:
    pp::VisitResult visitObjects(pp::ObjectVisitor& visitor);

private:
    pp::EmbeddedParameter* getExternalDamageTypes();
    pp::EmbeddedParameter* getExternalDamageAttributes();
    pp::EmbeddedParameter* getExternalDamageElements();
    pp::EmbeddedParameter* getAttackIdentifier();
    pp::EmbeddedParameter* getAttackIdentifierHash();
};

}  // namespace game::sensorhit

namespace game::ui {

class ActionGuideTutorialSet {
public:
    pp::VisitResult registerObjects(pp::ObjectRegistrationVisitor& visitor);

private:
    [[maybe_unused]] unsigned char mReserved00[0x38];
    pp::EmbeddedParameter mCloseButton;
    [[maybe_unused]] unsigned char mReserved40[0x20];
    pp::EmbeddedParameter mCloseButtonHold;
    [[maybe_unused]] unsigned char mReserved68[0x20];
    pp::EmbeddedParameter mLegacyOperationButton;
    [[maybe_unused]] unsigned char mReserved90[0x20];
    pp::EmbeddedParameter mOperationButton;
    [[maybe_unused]] unsigned char mReservedb8[0x32];
    unsigned char mOverrideFlags[9];
};

class EnemyMuseumEnemyParam {
public:
    pp::VisitResult registerObjects(pp::ObjectRegistrationVisitor& visitor);

private:
    [[maybe_unused]] unsigned char mReserved00[0x40];
    game::ui::EnemyMuseumStatusParam* mMQ;
    game::ui::EnemyMuseumStatusParam* mNormal;
    unsigned char mOverrideFlags[3];
};

class EnemyMuseumStatusParam {
public:
    pp::VisitResult vfn_19(pp::ValueVisitor& visitor);
    pp::VisitResult registerObjects(pp::ObjectRegistrationVisitor& visitor);

private:
    int& getPlayerLife();
    int& getPlayerMP();

    [[maybe_unused]] unsigned char mReserved00[0x38];
    pp::EmbeddedParameter mEquipmentArray;
    [[maybe_unused]] unsigned char mReserved40[0x20];
    pp::EmbeddedParameter mItemArray;
    [[maybe_unused]] unsigned char mReserved68[0x28];
    unsigned char mOverrideFlags[4];
};

}  // namespace game::ui
