#include "game/param/npc/Kakashi_AxisParam.h"

namespace pp {
extern template class TypedParam<float>;
}  // namespace pp

namespace game::npc {

namespace __attribute__((visibility("hidden"))) Kakashi_AxisParamKeys {
inline constexpr char RotSpeed[] = "RotSpeed";
inline constexpr char LimitRot[] = "LimitRot";
}  // namespace Kakashi_AxisParamKeys

pp::VisitResult Kakashi_AxisParam::vfn_19(pp::ValueVisitor& visitor) {
    if (visitor.field(Kakashi_AxisParamKeys::RotSpeed, getRotSpeed())) [[likely]]
        return pp::VisitResult::Stop;
    if (visitor.field(Kakashi_AxisParamKeys::LimitRot, getLimitRot()))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace game::npc
