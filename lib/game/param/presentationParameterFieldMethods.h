#pragma once

#include "pp/ppObjectFieldVisitor.h"
#include "pp/ppParamVisitor.h"

namespace game::capture {

class CaptureActor;
pp::VisitResult visitObjects(CaptureActor& owner, pp::ObjectVisitor& visitor);

}  // namespace game::capture

namespace game::sound {

class BGMGeneralParam;
pp::VisitResult visitObjects(BGMGeneralParam& owner, pp::ObjectVisitor& visitor);

}  // namespace game::sound

namespace game::ui {

class PouchTable;
pp::VisitResult visitObjects(PouchTable& owner, pp::ObjectVisitor& visitor);

}  // namespace game::ui

namespace game::wm {
class TimeData;
}  // namespace game::wm

namespace game::wm {

class WmGlobalParamObjectParameters {
public:
    pp::VisitResult visitObjects(pp::ObjectVisitor& visitor);

private:
    pp::VisitResult visitBase(pp::ObjectVisitor& visitor);
    pp::EmbeddedParameter* getBloomLayerColorNoUse();
    pp::EmbeddedParameter* getBloomLayerColor();
    pp::EmbeddedParameter* getLerpType();
    pp::EmbeddedParameter* getDemoLerpType();

    [[maybe_unused]] unsigned char mReserved00[0x10];
    pp::ObjectParentLink<WmGlobalParamObjectParameters> mParent;
    [[maybe_unused]] unsigned char mReserved28[0x3b8];
    game::wm::TimeData* mEveningPrimeFishingTimeEnd;
    game::wm::TimeData* mEveningPrimeFishingTimeStart;
    [[maybe_unused]] unsigned char mReserved3f0[0x468];
    game::wm::TimeData* mMorningPrimeFishingTimeEnd;
    game::wm::TimeData* mMorningPrimeFishingTimeStart;
    [[maybe_unused]] unsigned char mReserved868[0x78];
    unsigned char mOverrideFlags[4];
};

}  // namespace game::wm

namespace game::gfx {
class GSysSystemTaskCreateParam;
}  // namespace game::gfx

namespace game::ui {
class EnemyMuseumStatusParam;
}  // namespace game::ui

namespace game::wm {
class WeatherWorldSettingList;
}  // namespace game::wm

namespace game::gfx {

class ModuleInitializeParamObjectParameters {
public:
    pp::VisitResult visitObjects(pp::ObjectVisitor& visitor);

private:
    pp::EmbeddedParameter* getGPUMonitorTagGroupSettings();
    pp::EmbeddedParameter* getSystemModel();
    pp::EmbeddedParameter* getPreLoadTexture();

    [[maybe_unused]] unsigned char mReserved00[0x10];
    pp::ObjectParentLink<ModuleInitializeParamObjectParameters> mParent;
    [[maybe_unused]] unsigned char mReserved28[0x38];
    game::gfx::GSysSystemTaskCreateParam* mGSysSystemTaskCreateParam;
    [[maybe_unused]] unsigned char mReserved68[0x67];
    unsigned char mOverrideFlags[1];
};

}  // namespace game::gfx

namespace game::ui {

class EnemyMuseumTableObjectParameters {
public:
    pp::VisitResult visitObjects(pp::ObjectVisitor& visitor);

private:
    pp::EmbeddedParameter* getStatusArray();

    [[maybe_unused]] unsigned char mReserved00[0x10];
    pp::ObjectParentLink<EnemyMuseumTableObjectParameters> mParent;
    [[maybe_unused]] unsigned char mReserved28[0x10];
    game::ui::EnemyMuseumStatusParam* mContinuousAdultStatus;
    game::ui::EnemyMuseumStatusParam* mContinuousAdultStatusMQ;
    game::ui::EnemyMuseumStatusParam* mContinuousChildStatus;
    game::ui::EnemyMuseumStatusParam* mContinuousChildStatusMQ;
    [[maybe_unused]] unsigned char mReserved58[0x29];
    unsigned char mOverrideFlags[4];
};

}  // namespace game::ui

namespace game::wm {

class WorldParamObjectParameters {
public:
    pp::VisitResult visitObjects(pp::ObjectVisitor& visitor);

private:
    pp::EmbeddedParameter* getConditionEnvTimePalette();
    pp::EmbeddedParameter* getWeatherEffectFlag();
    pp::EmbeddedParameter* getVolumeFogNoiseParams();

    [[maybe_unused]] unsigned char mReserved00[0x10];
    pp::ObjectParentLink<WorldParamObjectParameters> mParent;
    [[maybe_unused]] unsigned char mReserved28[0x78];
    game::wm::WeatherWorldSettingList* mWeatherData;
    [[maybe_unused]] unsigned char mReserveda8[0xcf];
    unsigned char mOverrideFlags[1];
};

}  // namespace game::wm

namespace game::gfx {
class BakeLightResourceRendererParam;
pp::VisitResult visitValues(BakeLightResourceRendererParam& owner, pp::ValueVisitor& visitor);
}  // namespace game::gfx

namespace game::gfx {
class LightTimeTableParam;
pp::VisitResult visitValues(LightTimeTableParam& owner, pp::ValueVisitor& visitor);
}  // namespace game::gfx

namespace game::gfx {
class LocalDepthShadowParam;
pp::VisitResult visitValues(LocalDepthShadowParam& owner, pp::ValueVisitor& visitor);
}  // namespace game::gfx

namespace game::gfx {
class VolumeFogAreaParam;
pp::VisitResult visitValues(VolumeFogAreaParam& owner, pp::ValueVisitor& visitor);
}  // namespace game::gfx

namespace game::sound {
class BgmAnimationSyncInfoSetting;
pp::VisitResult visitValues(BgmAnimationSyncInfoSetting& owner, pp::ValueVisitor& visitor);
}  // namespace game::sound

namespace game::ui {
class ActionGuideTutorialSet;
pp::VisitResult visitValues(ActionGuideTutorialSet& owner, pp::ValueVisitor& visitor);
}  // namespace game::ui

namespace game::ui {
class AmiiboDropActorSettingSet;
pp::VisitResult visitValues(AmiiboDropActorSettingSet& owner, pp::ValueVisitor& visitor);
}  // namespace game::ui

namespace game::ui {
class CtrlGuideParam;
pp::VisitResult visitValues(CtrlGuideParam& owner, pp::ValueVisitor& visitor);
}  // namespace game::ui

namespace game::ui {
class OptionSet;
pp::VisitResult visitValues(OptionSet& owner, pp::ValueVisitor& visitor);
}  // namespace game::ui

namespace game::ui {
class PouchItemParam;
pp::VisitResult visitValues(PouchItemParam& owner, pp::ValueVisitor& visitor);
}  // namespace game::ui

namespace game::ui {
class StaffRollSet;
pp::VisitResult visitValues(StaffRollSet& owner, pp::ValueVisitor& visitor);
}  // namespace game::ui

namespace game::wm {
class ResEnvPaletteTimeTable;
pp::VisitResult visitValues(ResEnvPaletteTimeTable& owner, pp::ValueVisitor& visitor);
}  // namespace game::wm

namespace game::wm {
class ResEnvPaletteTimeTableParam;
pp::VisitResult visitValues(ResEnvPaletteTimeTableParam& owner, pp::ValueVisitor& visitor);
}  // namespace game::wm
