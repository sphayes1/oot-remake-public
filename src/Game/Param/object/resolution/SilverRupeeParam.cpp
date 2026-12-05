#include "game/param/object/SilverRupeeParam.h"

namespace pp {
extern template class TypedParam<float>;
extern template class TypedParam<bool>;
}  // namespace pp

namespace game::object {

namespace __attribute__((visibility("hidden"))) SilverRupeeParamKeys {
inline constexpr char GetSEMoveSpeed[] = "GetSEMoveSpeed";
inline constexpr char ModeWhenClosingDoor[] = "ModeWhenClosingDoor";
}  // namespace SilverRupeeParamKeys

pp::VisitResult SilverRupeeParam::vfn_19(pp::ValueVisitor& visitor) {
    if (visitBase(visitor) == pp::VisitResult::Stop) [[likely]]
        return pp::VisitResult::Stop;

    if (visitor.field(SilverRupeeParamKeys::GetSEMoveSpeed, getGetSEMoveSpeed()))
        return pp::VisitResult::Stop;
    if (visitor.field(SilverRupeeParamKeys::ModeWhenClosingDoor, getModeWhenClosingDoor()))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace game::object
