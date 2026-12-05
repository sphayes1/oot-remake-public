#include "game/param/event/GetDemoParam.h"

namespace engine::actor { class GameParameterBase; }

namespace pp {
template <> struct ParamParent<game::event::GetDemoParam> { using Type = engine::actor::GameParameterBase; };
extern template class ParamClassInfo<engine::actor::GameParameterBase>;
extern template class TypedParam<sead::Vector3f>;
}  // namespace pp

namespace game::event {

namespace __attribute__((visibility("hidden"))) GetDemoParamKeys {
inline constexpr char OffsetPosChild[] = "OffsetPosChild";
inline constexpr char OffsetPosAdult[] = "OffsetPosAdult";
}  // namespace GetDemoParamKeys

namespace __attribute__((visibility("hidden"))) GetDemoParamDefaults {
extern const sead::Vector3f OffsetPosChild;
extern const sead::Vector3f OffsetPosAdult;
}  // namespace GetDemoParamDefaults

pp::VisitResult GetDemoParam::vfn_18(pp::ParamVisitor& visitor) {
    if (visitBase(visitor) == pp::VisitResult::Stop)
        return pp::VisitResult::Stop;

    if (visitor.field<GetDemoParam>(this, GetDemoParamKeys::OffsetPosChild, mOffsetPosChild,
            &GetDemoParam::mOffsetPosChildOverride, 0, GetDemoParamDefaults::OffsetPosChild))
        return pp::VisitResult::Stop;
    if (visitor.field<GetDemoParam>(this, GetDemoParamKeys::OffsetPosAdult, mOffsetPosAdult,
            &GetDemoParam::mOffsetPosAdultOverride, 1, GetDemoParamDefaults::OffsetPosAdult))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace game::event
