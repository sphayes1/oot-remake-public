#include "game/param/sound/GroundMissingValueCheckerSetting.h"
#include "pp/ppGuardedParamType.h"

namespace pp {
template <> struct ParamParent<game::sound::GroundMissingValueCheckerSetting> { using Type = pp::TypedParamBase; };
extern template class ParamClassInfo<pp::TypedParamBase>;
extern template class TypedParam<float>;
extern template class TypedParam<int>;
}  // namespace pp

namespace game::sound {

namespace __attribute__((visibility("hidden"))) GroundMissingValueCheckerSettingKeys {
inline constexpr char AngleDivNum[] = "AngleDivNum";
inline constexpr char CircleRadius[] = "CircleRadius";
inline constexpr char DownwardRaycastLength[] = "DownwardRaycastLength";
inline constexpr char DownwardRaycastLengthMergin[] = "DownwardRaycastLengthMergin";
inline constexpr char SmoothingTimeConst[] = "SmoothingTimeConst";
}  // namespace GroundMissingValueCheckerSettingKeys

namespace __attribute__((visibility("hidden"))) GroundMissingValueCheckerSettingDefaults {
extern const int AngleDivNum;  // retail default: 16 (@ 0x83f305bc)
extern const float CircleRadius;  // retail default: 20.0f (@ 0x83f305c0)
extern const float DownwardRaycastLength;  // retail default: 20.0f (@ 0x83f305c4)
extern const float DownwardRaycastLengthMergin;  // retail default: 10.0f (@ 0x83f305c8)
extern const float SmoothingTimeConst;  // retail default: 0.2f (@ 0x83f305cc)
}  // namespace GroundMissingValueCheckerSettingDefaults

pp::VisitResult GroundMissingValueCheckerSetting::vfn_18(pp::ParamVisitor& visitor) {
#define VISIT_FIELD(Owner, Key, Index) \
    if (PP_PARAM_EXPECT_STOP((pp::visitRegisteredField<Owner, (Index == 0)>(visitor, this, GroundMissingValueCheckerSettingKeys::Key, m##Key, &GroundMissingValueCheckerSetting::m##Key##Override, \
                             Index, GroundMissingValueCheckerSettingDefaults::Key)))) \
        return pp::VisitResult::Stop

    VISIT_FIELD(GroundMissingValueCheckerSetting, AngleDivNum, 0);
    VISIT_FIELD(GroundMissingValueCheckerSetting, CircleRadius, 1);
    VISIT_FIELD(GroundMissingValueCheckerSetting, DownwardRaycastLength, 2);
    VISIT_FIELD(GroundMissingValueCheckerSetting, DownwardRaycastLengthMergin, 3);
    VISIT_FIELD(GroundMissingValueCheckerSetting, SmoothingTimeConst, 4);

#undef VISIT_FIELD
    return pp::VisitResult::Continue;
}

}  // namespace game::sound
