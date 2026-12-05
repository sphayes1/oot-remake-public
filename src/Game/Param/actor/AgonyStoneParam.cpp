#include "game/param/actor/AgonyStoneParam.h"

namespace engine::actor { class GameParameterBase; }

namespace pp {
template <> struct ParamParent<game::actor::AgonyStoneParam> { using Type = engine::actor::GameParameterBase; };
extern template class ParamClassInfo<engine::actor::GameParameterBase>;
extern template class TypedParam<sead::Vector3f>;
}  // namespace pp

namespace game::actor {

namespace __attribute__((visibility("hidden"))) AgonyStoneParamKeys {
inline constexpr char BasePosOffset[] = "BasePosOffset";
}  // namespace AgonyStoneParamKeys

namespace __attribute__((visibility("hidden"))) AgonyStoneParamDefaults {
extern const sead::Vector3f BasePosOffset;
}  // namespace AgonyStoneParamDefaults

pp::VisitResult AgonyStoneParam::vfn_18(pp::ParamVisitor& visitor) {
    if (visitBase(visitor) == pp::VisitResult::Stop)
        return pp::VisitResult::Stop;

    if (visitor.field<AgonyStoneParam>(this, AgonyStoneParamKeys::BasePosOffset, mBasePosOffset,
            &AgonyStoneParam::mBasePosOffsetOverride, 1, AgonyStoneParamDefaults::BasePosOffset))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace game::actor
