#pragma once

#include "game/player/combatBrainParameters.h"
#include "game/player/gameParameterVisitors.h"
#include "game/param/actor/MoveSpeedCurveParam.h"
#include "game/param/drop/DropBoundParam.h"
#include "pp/ppCombinationDataCellBase.h"
#include "pp/ppParamVisitor.h"

namespace engine::event {

class EventEffectSetting {
protected:
    pp::VisitResult visitValues(pp::ValueVisitor& visitor);
};

}  // namespace engine::event

namespace game::actor {

class ExpansionMaxNumActor : public engine::actor::GameParameterBase {
public:
    pp::VisitResult visitValues(pp::ValueVisitor& visitor);

private:
    sead::SafeString& getActorFullOnlyIfIsGetWhenGetBag();
    int& getMaxNum();
    sead::SafeString& getGameData();
    bool& getIsItemStockMax();
};

}  // namespace game::actor

namespace game::component {

class PosVibrateCheckerRef : public engine::component::ComponentParamBase {
public:
    pp::VisitResult visitValues(pp::ValueVisitor& visitor);

private:
    int& getBufferSize();
    int& getRecordInterval();
    int& getFrame();
    float& getStopCheckXZLength();
    float& getStopCheckYLength();
};

}  // namespace game::component

namespace game::event {

class GameEventEffectSetting : public engine::event::EventEffectSetting {
public:
    pp::VisitResult visitValues(pp::ValueVisitor& visitor);

private:
    bool& getUselessEffectDisable();
    bool& getEffectCalcEnable();
    bool& getEnableNaviAttention();
    bool& getEnableLockOn();
    bool& getDestructionInvisible();
    bool& getXluIndirectBufferFullResolution();
};

}  // namespace game::event

namespace game::fieldobject {

class LightSwitchParameter : public engine::actor::GameParameterBase {
public:
    pp::VisitResult visitValues(pp::ValueVisitor& visitor);

private:
    float& getChargingFrame();
    float& getFullChargeFrame();
    float& getDischargeFrame();
    bool& getIsOneTime();
    float& getRequiredLightNum();
};

}  // namespace game::fieldobject

namespace game::life {

class KnockBackParam : public engine::actor::GameParameterBase {
public:
    pp::VisitResult visitValues(pp::ValueVisitor& visitor);

private:
    float& getExtraSmashRateSmallWeapon();
    float& getExtraSmashRateLargeWeapon();
    float& getExtraSmashRateThrustWeapon();
    float& getExtraSmashRateSmallWeaponPl();
    float& getExtraSmashRateLargeWeaponPl();
    float& getExtraSmashRateThrustWeaponPl();
};

}  // namespace game::life

namespace game::player {

class BottleHeal : public engine::actor::GameParameterBase {
public:
    pp::VisitResult visitValues(pp::ValueVisitor& visitor);

private:
    int& getRedPotion();
    int& getBluePotion();
    int& getPoeHeal();
    int& getPoeDamageSmall();
    int& getPoeDamageBig();
    int& getFairy();
    int& getRevivalFairy();
    int& getMilk();
};

}  // namespace game::player

namespace game::pouchcontent {

class ChemicalExpandParam : public engine::actor::GameParameterBase {
public:
    pp::VisitResult visitValues(pp::ValueVisitor& visitor);

private:
    float& getExpandSize();
    sead::SafeString& getExpandActorFire();
    sead::SafeString& getExpandActorElectric();
    sead::SafeString& getExpandActorElectricWater();
    sead::SafeString& getExpandActorIce();
    sead::SafeString& getExpandActorWater();
    bool& getIsExpandElectricWaterBoth();
};

}  // namespace game::pouchcontent

namespace game::shop {

class ItemPutInPouchParam : public engine::actor::GameParameterBase {
public:
    pp::VisitResult visitValues(pp::ValueVisitor& visitor);

private:
    pp::Curve& getHeight();
    pp::Curve& getScale();
    pp::Curve& getAlpha();
    float& getFrontDistance();
};

}  // namespace game::shop

namespace game::sound {

class Bird : public pp::CombinationDataCellBase {
public:
    pp::VisitResult visitValues(pp::ValueVisitor& visitor);

private:
    sead::SafeString& getMorning();
    sead::SafeString& getNoon();
    sead::SafeString& getNight();
    float& getMorningProbabilityNear();
    float& getNoonProbabilityNear();
    float& getNightProbabilityNear();
    float& getMorningProbabilityFar();
    float& getNoonProbabilityFar();
    float& getNightProbabilityFar();
};

}  // namespace game::sound

namespace game::ui {

class BossLifeGaugeParam : public engine::actor::GameParameterBase {
public:
    pp::VisitResult visitValues(pp::ValueVisitor& visitor);

private:
    bool& getIsAutoCloseAndOpen();
    float& getAutoOpenDist();
    float& getAutoCloseDist();
};

}  // namespace game::ui

namespace game::weapon {

class FishingRodParameter : public engine::actor::GameParameterBase {
public:
    pp::VisitResult visitValues(pp::ValueVisitor& visitor);

private:
    pp::Curve& getHookedReelRotSpeedRatioCurve();
    float& getHookedReelDegreePerSecondMax();
    pp::Curve& getSwingCurve();
};

}  // namespace game::weapon

namespace game::wm {

class ResDebugPreset : public pp::CombinationDataCellBase {
public:
    pp::VisitResult visitValues(pp::ValueVisitor& visitor);

private:
    sead::SafeString& getWorld();
    sead::SafeString& getEnvPalette();
    sead::SafeString& getEnvTimeTable();
    int& getTime();
};

}  // namespace game::wm
