#include "game/param/VibrationPreset.h"
#include "pp/ppParamVisitProfile.h"

namespace pp {
template <> struct ParamParent<game::VibrationPreset> { using Type = pp::TypedParamBase; };
extern template class ParamClassInfo<pp::TypedParamBase>;
extern template class TypedParam<bool>;
extern template class TypedParam<float>;
extern template class TypedParam<game::VibrationPresetCameraShakePatternTypeValue>;
}  // namespace pp

namespace game {

namespace __attribute__((visibility("hidden"))) VibrationPresetKeys {
inline constexpr char CameraShakePatternType[] = "CameraShakePatternType";
inline constexpr char Strength[] = "Strength";
inline constexpr char Range[] = "Range";
inline constexpr char IsRumbleController[] = "IsRumbleController";
}  // namespace VibrationPresetKeys

namespace __attribute__((visibility("hidden"))) VibrationPresetDefaults {
extern const VibrationPresetCameraShakePatternTypeValue CameraShakePatternType;
extern const float Strength;  // retail default: 0.2f (@ 0x83f21c14)
extern const float Range;  // retail default: 100.0f (@ 0x83f21c18)
extern const bool IsRumbleController;  // retail default: false (@ 0x83f21c1c)
}  // namespace VibrationPresetDefaults

pp::VisitResult VibrationPreset::vfn_18(pp::ParamVisitor& visitor) {
#define VISIT_FIELD(Owner, Key, Index) \
    if (PP_PARAM_EXPECT_INDEXED_STOP(Index, visitor.field<Owner>(this, VibrationPresetKeys::Key, m##Key, &VibrationPreset::m##Key##Override, \
                             Index, VibrationPresetDefaults::Key))) \
        return pp::VisitResult::Stop

    VISIT_FIELD(VibrationPreset, CameraShakePatternType, 0);
    VISIT_FIELD(VibrationPreset, Strength, 1);
    VISIT_FIELD(VibrationPreset, Range, 2);
    VISIT_FIELD(VibrationPreset, IsRumbleController, 3);

#undef VISIT_FIELD
    return pp::VisitResult::Continue;
}

}  // namespace game
