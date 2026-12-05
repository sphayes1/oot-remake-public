#include "game/param/sound/RoomReverbWallSetting.h"
#include "pp/ppParamVisitProfile.h"

namespace pp {
template <> struct ParamParent<game::sound::RoomReverbWallSetting> { using Type = pp::TypedParamBase; };
extern template class ParamClassInfo<pp::TypedParamBase>;
extern template class TypedParam<float>;
}  // namespace pp

namespace game::sound {

namespace __attribute__((visibility("hidden"))) RoomReverbWallSettingKeys {
inline constexpr char Distance[] = "Distance";
inline constexpr char Density[] = "Density";
inline constexpr char AbsorptionLow[] = "AbsorptionLow";
inline constexpr char AbsorptionHigh[] = "AbsorptionHigh";
}  // namespace RoomReverbWallSettingKeys

namespace __attribute__((visibility("hidden"))) RoomReverbWallSettingDefaults {
extern const float Distance;  // retail default: 1.0f (@ 0x83f306d8)
extern const float Density;  // retail default: 1.0f (@ 0x83f306dc)
extern const float AbsorptionLow;  // retail default: 0.1f (@ 0x83f306e0)
extern const float AbsorptionHigh;  // retail default: 0.1f (@ 0x83f306e4)
}  // namespace RoomReverbWallSettingDefaults

pp::VisitResult RoomReverbWallSetting::vfn_18(pp::ParamVisitor& visitor) {
#define VISIT_FIELD(Owner, Key, Index) \
    if (PP_PARAM_EXPECT_INDEXED_STOP(Index, visitor.field<Owner>(this, RoomReverbWallSettingKeys::Key, m##Key, &RoomReverbWallSetting::m##Key##Override, \
                             Index, RoomReverbWallSettingDefaults::Key))) \
        return pp::VisitResult::Stop

    VISIT_FIELD(RoomReverbWallSetting, Distance, 0);
    VISIT_FIELD(RoomReverbWallSetting, Density, 1);
    VISIT_FIELD(RoomReverbWallSetting, AbsorptionLow, 2);
    VISIT_FIELD(RoomReverbWallSetting, AbsorptionHigh, 3);

#undef VISIT_FIELD
    return pp::VisitResult::Continue;
}

}  // namespace game::sound
