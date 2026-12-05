#include "game/param/scene/GlobalGameParameterTableParam.h"

namespace pp {
extern template class TypedParam<sead::SafeString>;
}  // namespace pp

namespace game::scene {

namespace __attribute__((visibility("hidden"))) GlobalGameParameterTableParamKeys {
inline constexpr char GameParameterTableRef[] = "GameParameterTableRef";
}  // namespace GlobalGameParameterTableParamKeys

pp::VisitResult GlobalGameParameterTableParam::vfn_19(pp::ValueVisitor& visitor) {
    if (visitor.field(GlobalGameParameterTableParamKeys::GameParameterTableRef, getGameParameterTableRef()))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace game::scene
