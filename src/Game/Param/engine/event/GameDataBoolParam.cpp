#include "game/param/engine/event/GameDataBoolParam.h"

namespace pp {
template <> struct ParamParent<engine::event::GameDataBoolParam> { using Type = pp::TypedParamBase; };
extern template class ParamClassInfo<pp::TypedParamBase>;
extern template class TypedParam<bool>;
extern template class TypedParam<sead::SafeString>;
}  // namespace pp

namespace engine::event {

namespace __attribute__((visibility("hidden"))) GameDataBoolParamKeys {
inline constexpr char GameDataName[] = "GameDataName";
inline constexpr char SetValue[] = "SetValue";
}  // namespace GameDataBoolParamKeys

namespace __attribute__((visibility("hidden"))) GameDataBoolParamDefaults {
extern const sead::SafeString GameDataName;
extern const bool SetValue;  // retail default: false (@ 0x83f8fceb)
}  // namespace GameDataBoolParamDefaults

pp::VisitResult GameDataBoolParam::vfn_18(pp::ParamVisitor& visitor) {
    if (visitor.field<GameDataBoolParam>(this, GameDataBoolParamKeys::GameDataName, mGameDataName,
            &GameDataBoolParam::mGameDataNameOverride, 0, GameDataBoolParamDefaults::GameDataName))
        return pp::VisitResult::Stop;
    if (visitor.field<GameDataBoolParam>(this, GameDataBoolParamKeys::SetValue, mSetValue,
            &GameDataBoolParam::mSetValueOverride, 1, GameDataBoolParamDefaults::SetValue))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace engine::event
