#include "game/param/gsys/OfxRigBaseParam.h"

namespace pp {
extern template class TypedParam<int>;
extern template class TypedParam<sead::Vector3f>;
}  // namespace pp

namespace gsys {

namespace __attribute__((visibility("hidden"))) OfxRigBaseParamKeys {
inline constexpr char PresetIdx[] = "PresetIdx";
inline constexpr char Offset[] = "Offset";
inline constexpr char Direction[] = "Direction";
}  // namespace OfxRigBaseParamKeys

pp::VisitResult OfxRigBaseParam::vfn_19(pp::ValueVisitor& visitor) {
    if (visitBase(visitor) == pp::VisitResult::Stop) [[likely]]
        return pp::VisitResult::Stop;

    if (visitor.field(OfxRigBaseParamKeys::PresetIdx, getPresetIdx()))
        return pp::VisitResult::Stop;
    if (visitor.field(OfxRigBaseParamKeys::Offset, getOffset()))
        return pp::VisitResult::Stop;
    if (visitor.field(OfxRigBaseParamKeys::Direction, getDirection()))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace gsys
