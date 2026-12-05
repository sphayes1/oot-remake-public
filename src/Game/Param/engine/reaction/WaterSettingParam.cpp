#include "game/param/engine/reaction/WaterSettingParam.h"
#include "pp/ppGuardedParamType.h"

namespace engine::reaction { class SettingBaseParam; }

namespace pp {
template <> struct ParamParent<engine::reaction::SettingBaseParam> { using Type = pp::TypedParamBase; };
template <> struct ParamParent<engine::reaction::WaterSettingParam> { using Type = engine::reaction::SettingBaseParam; };
extern template class ParamClassInfo<engine::reaction::SettingBaseParam>;
extern template class ParamClassInfo<pp::TypedParamBase>;
extern template class TypedParam<bool>;
extern template class TypedParam<engine::reaction::WaterSettingParamShapeTypeValue>;
extern template class TypedParam<float>;
}  // namespace pp

namespace engine::reaction {

namespace __attribute__((visibility("hidden"))) WaterSettingParamKeys {
inline constexpr char IsEnabled[] = "IsEnabled";
inline constexpr char IsEnabledWaterIn[] = "IsEnabledWaterIn";
inline constexpr char IsEnabledWaterEnter[] = "IsEnabledWaterEnter";
inline constexpr char IsEnabledWaterOut[] = "IsEnabledWaterOut";
inline constexpr char IsEnabledWaterExit[] = "IsEnabledWaterExit";
inline constexpr char IsEnabledFloatUp[] = "IsEnabledFloatUp";
inline constexpr char IsEnabledFloatDown[] = "IsEnabledFloatDown";
inline constexpr char IsEnabledFloatMove[] = "IsEnabledFloatMove";
inline constexpr char IsEnabledFloatRotateIn[] = "IsEnabledFloatRotateIn";
inline constexpr char IsEnabledFloatRotateOut[] = "IsEnabledFloatRotateOut";
inline constexpr char ShapeType[] = "ShapeType";
inline constexpr char ShapeVertexThickness[] = "ShapeVertexThickness";
inline constexpr char IsUseExternalWaterInfo[] = "IsUseExternalWaterInfo";
inline constexpr char IsUsePriorityExternalInfo[] = "IsUsePriorityExternalInfo";
inline constexpr char IsOverwiteThresholdInWaterRate[] = "IsOverwiteThresholdInWaterRate";
inline constexpr char OverwiteThresholdInWaterRate[] = "OverwiteThresholdInWaterRate";
inline constexpr char IsEnabledQueryAtContactDist[] = "IsEnabledQueryAtContactDist";
}  // namespace WaterSettingParamKeys

namespace __attribute__((visibility("hidden"))) WaterSettingParamDefaults {
extern const bool IsEnabled;  // retail default: true (@ 0x83f8feec)
extern const bool IsEnabledWaterIn;  // retail default: true (@ 0x83f90de4)
extern const bool IsEnabledWaterEnter;  // retail default: true (@ 0x83f90de5)
extern const bool IsEnabledWaterOut;  // retail default: true (@ 0x83f90de6)
extern const bool IsEnabledWaterExit;  // retail default: true (@ 0x83f90de7)
extern const bool IsEnabledFloatUp;  // retail default: true (@ 0x83f90de8)
extern const bool IsEnabledFloatDown;  // retail default: true (@ 0x83f90de9)
extern const bool IsEnabledFloatMove;  // retail default: true (@ 0x83f90dea)
extern const bool IsEnabledFloatRotateIn;  // retail default: true (@ 0x83f90deb)
extern const bool IsEnabledFloatRotateOut;  // retail default: true (@ 0x83f90dec)
extern const WaterSettingParamShapeTypeValue ShapeType;
extern const float ShapeVertexThickness;  // retail default: 0.5f (@ 0x83f90df4)
extern const bool IsUseExternalWaterInfo;  // retail default: true (@ 0x83f90df8)
extern const bool IsUsePriorityExternalInfo;  // retail default: false (@ 0x83f90df9)
extern const bool IsOverwiteThresholdInWaterRate;  // retail default: false (@ 0x83f90dfa)
extern const float OverwiteThresholdInWaterRate;  // retail default: 0.1f (@ 0x83f90dfc)
extern const bool IsEnabledQueryAtContactDist;  // retail default: false (@ 0x83f90e00)
}  // namespace WaterSettingParamDefaults

pp::VisitResult WaterSettingParam::vfn_18(pp::ParamVisitor& visitor) {
#define VISIT_FIELD(Owner, Key, Index) \
    if (PP_PARAM_EXPECT_STOP(pp::visitRegisteredField<Owner>(visitor, this, WaterSettingParamKeys::Key, m##Key, &WaterSettingParam::m##Key##Override, \
                             Index, WaterSettingParamDefaults::Key))) \
        return pp::VisitResult::Stop

    VISIT_FIELD(SettingBaseParam, IsEnabled, 0);
    VISIT_FIELD(WaterSettingParam, IsEnabledWaterIn, 0);
    VISIT_FIELD(WaterSettingParam, IsEnabledWaterEnter, 1);
    VISIT_FIELD(WaterSettingParam, IsEnabledWaterOut, 2);
    VISIT_FIELD(WaterSettingParam, IsEnabledWaterExit, 3);
    VISIT_FIELD(WaterSettingParam, IsEnabledFloatUp, 4);
    VISIT_FIELD(WaterSettingParam, IsEnabledFloatDown, 5);
    VISIT_FIELD(WaterSettingParam, IsEnabledFloatMove, 6);
    VISIT_FIELD(WaterSettingParam, IsEnabledFloatRotateIn, 7);
    VISIT_FIELD(WaterSettingParam, IsEnabledFloatRotateOut, 8);
    VISIT_FIELD(WaterSettingParam, ShapeType, 9);
    VISIT_FIELD(WaterSettingParam, ShapeVertexThickness, 11);
    VISIT_FIELD(WaterSettingParam, IsUseExternalWaterInfo, 12);
    VISIT_FIELD(WaterSettingParam, IsUsePriorityExternalInfo, 13);
    VISIT_FIELD(WaterSettingParam, IsOverwiteThresholdInWaterRate, 14);
    VISIT_FIELD(WaterSettingParam, OverwiteThresholdInWaterRate, 15);
    VISIT_FIELD(WaterSettingParam, IsEnabledQueryAtContactDist, 16);

#undef VISIT_FIELD
    return pp::VisitResult::Continue;
}

}  // namespace engine::reaction
