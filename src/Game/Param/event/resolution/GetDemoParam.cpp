#include "game/param/event/GetDemoParam.h"

namespace pp {
extern template class TypedParam<sead::Vector3f>;
}  // namespace pp

namespace game::event {

namespace __attribute__((visibility("hidden"))) GetDemoParamKeys {
inline constexpr char OffsetPosChild[] = "OffsetPosChild";
inline constexpr char OffsetPosAdult[] = "OffsetPosAdult";
}  // namespace GetDemoParamKeys

pp::VisitResult GetDemoParam::vfn_19(pp::ValueVisitor& visitor) {
    if (visitBase(visitor) == pp::VisitResult::Stop) [[likely]]
        return pp::VisitResult::Stop;

    if (visitor.field(GetDemoParamKeys::OffsetPosChild, getOffsetPosChild()))
        return pp::VisitResult::Stop;
    if (visitor.field(GetDemoParamKeys::OffsetPosAdult, getOffsetPosAdult()))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace game::event
