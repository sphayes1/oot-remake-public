#include "game/param/engine/event/GameDataBoolParam.h"

namespace pp {
extern template class TypedParam<sead::SafeString>;
extern template class TypedParam<bool>;
}  // namespace pp

namespace engine::event {

namespace __attribute__((visibility("hidden"))) GameDataBoolParamKeys {
inline constexpr char GameDataName[] = "GameDataName";
inline constexpr char SetValue[] = "SetValue";
}  // namespace GameDataBoolParamKeys

pp::VisitResult GameDataBoolParam::vfn_19(pp::ValueVisitor& visitor) {
    if (visitor.field(GameDataBoolParamKeys::GameDataName, getGameDataName())) [[likely]]
        return pp::VisitResult::Stop;
    if (visitor.field(GameDataBoolParamKeys::SetValue, getSetValue()))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace engine::event
