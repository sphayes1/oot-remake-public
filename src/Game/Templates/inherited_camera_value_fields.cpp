#include "game/camera/gameInheritedCameraValueFields.h"
#include "pp/ppValueFields.h"
#include "pp/ppParamVisitProfile.h"

namespace pp {
extern template class TypedParam<bool>;
extern template class TypedParam<float>;
extern template class TypedParam<int>;
}  // namespace pp

namespace game::camera {

namespace [[gnu::visibility("hidden")]] GameCameraAlphaKeys {
inline constexpr char kIgnoreCctCollision[] = "IgnoreCctCollision";
inline constexpr char kInvalidAlphaCtrlByCol[] = "InvalidAlphaCtrlByCol";
inline constexpr char kIsUseBoundingSphereForAlphaCtrl[] = "IsUseBoundingSphereForAlphaCtrl";
}  // namespace GameCameraAlphaKeys

pp::VisitResult GameCameraAlpha::visitValues(pp::ValueVisitor& visitor) {
    if (PP_PARAM_EXPECT_BASE_STOP(
            engine::actor::GameParameterBase::visitValues(visitor) == pp::VisitResult::Stop))
        return pp::VisitResult::Stop;

    using Self = GameCameraAlpha;
    namespace keys = GameCameraAlphaKeys;
    return pp::visitValueFields(*this, visitor,
        pp::ValueField<&Self::getIgnoreCctCollision>{keys::kIgnoreCctCollision},
        pp::ValueField<&Self::getInvalidAlphaCtrlByCol>{keys::kInvalidAlphaCtrlByCol},
        pp::ValueField<&Self::getIsUseBoundingSphereForAlphaCtrl>{keys::kIsUseBoundingSphereForAlphaCtrl});
}

namespace [[gnu::visibility("hidden")]] PlayerCameraParamEventTalkAIKeys {
inline constexpr char kHeightOffset[] = "HeightOffset";
inline constexpr char kCameraReset[] = "CameraReset";
inline constexpr char kNoConnect[] = "NoConnect";
}  // namespace PlayerCameraParamEventTalkAIKeys

pp::VisitResult PlayerCameraParamEventTalkAI::visitValues(pp::ValueVisitor& visitor) {
    if (PP_PARAM_EXPECT_BASE_STOP(
            PlayerCameraParamEventTalkAIBase::visitValues(visitor) == pp::VisitResult::Stop))
        return pp::VisitResult::Stop;

    using Self = PlayerCameraParamEventTalkAI;
    namespace keys = PlayerCameraParamEventTalkAIKeys;
    return pp::visitValueFields(*this, visitor,
        pp::ValueField<&Self::getHeightOffset>{keys::kHeightOffset},
        pp::ValueField<&Self::getCameraReset>{keys::kCameraReset},
        pp::ValueField<&Self::getNoConnect>{keys::kNoConnect});
}

namespace [[gnu::visibility("hidden")]] PlayerCameraParamEventTalkAIRetKeys {
inline constexpr char kHeightOffset[] = "HeightOffset";
inline constexpr char kCount[] = "Count";
inline constexpr char kSavePoint[] = "SavePoint";
}  // namespace PlayerCameraParamEventTalkAIRetKeys

pp::VisitResult PlayerCameraParamEventTalkAIRet::visitValues(pp::ValueVisitor& visitor) {
    if (PP_PARAM_EXPECT_BASE_STOP(
            PlayerCameraParamEventTalkAIBase::visitValues(visitor) == pp::VisitResult::Stop))
        return pp::VisitResult::Stop;

    using Self = PlayerCameraParamEventTalkAIRet;
    namespace keys = PlayerCameraParamEventTalkAIRetKeys;
    return pp::visitValueFields(*this, visitor,
        pp::ValueField<&Self::getHeightOffset>{keys::kHeightOffset},
        pp::ValueField<&Self::getCount>{keys::kCount},
        pp::ValueField<&Self::getSavePoint>{keys::kSavePoint});
}

namespace [[gnu::visibility("hidden")]] PlayerCameraParamFixKeys {
inline constexpr char kFovy[] = "Fovy";
inline constexpr char kSwitchingCushionTimeCameraReset[] = "SwitchingCushionTimeCameraReset";
inline constexpr char kSwitchingCushionTimeInitial[] = "SwitchingCushionTimeInitial";
inline constexpr char kLatMin[] = "LatMin";
inline constexpr char kLatMax[] = "LatMax";
}  // namespace PlayerCameraParamFixKeys

pp::VisitResult PlayerCameraParamFix::visitValues(pp::ValueVisitor& visitor) {
    if (PP_PARAM_EXPECT_BASE_STOP(
            PlayerCameraParamCommon::visitValues(visitor) == pp::VisitResult::Stop))
        return pp::VisitResult::Stop;

    using Self = PlayerCameraParamFix;
    namespace keys = PlayerCameraParamFixKeys;
    return pp::visitValueFields(*this, visitor,
        pp::ValueField<&Self::getFovy>{keys::kFovy},
        pp::ValueField<&Self::getSwitchingCushionTimeCameraReset>{keys::kSwitchingCushionTimeCameraReset},
        pp::ValueField<&Self::getSwitchingCushionTimeInitial>{keys::kSwitchingCushionTimeInitial},
        pp::ValueField<&Self::getLatMin>{keys::kLatMin},
        pp::ValueField<&Self::getLatMax>{keys::kLatMax});
}

}  // namespace game::camera
