#include "game/param/npc/Kakashi_AxisParam.h"

namespace pp {
template <> struct ParamParent<game::npc::Kakashi_AxisParam> { using Type = pp::TypedParamBase; };
extern template class ParamClassInfo<pp::TypedParamBase>;
extern template class TypedParam<float>;
extern template __attribute__((visibility("hidden"))) const TypeInfo* typeOf<game::npc::Kakashi_AxisParam>();
}  // namespace pp

namespace game::npc {

namespace __attribute__((visibility("hidden"))) Kakashi_AxisParamKeys {
inline constexpr char RotSpeed[] = "RotSpeed";
inline constexpr char LimitRot[] = "LimitRot";
}  // namespace Kakashi_AxisParamKeys

namespace __attribute__((visibility("hidden"))) Kakashi_AxisParamDefaults {
extern const float RotSpeed;  // retail default: 30.0f (@ 0x83f1fb64)
extern const float LimitRot;  // retail default: 45.0f (@ 0x83f1fb68)
}  // namespace Kakashi_AxisParamDefaults

pp::VisitResult Kakashi_AxisParam::vfn_18(pp::ParamVisitor& visitor) {
    if (visitor.field<Kakashi_AxisParam>(this, Kakashi_AxisParamKeys::RotSpeed, mRotSpeed,
            &Kakashi_AxisParam::mRotSpeedOverride, 0, Kakashi_AxisParamDefaults::RotSpeed))
        return pp::VisitResult::Stop;
    if (visitor.field<Kakashi_AxisParam>(this, Kakashi_AxisParamKeys::LimitRot, mLimitRot,
            &Kakashi_AxisParam::mLimitRotOverride, 1, Kakashi_AxisParamDefaults::LimitRot))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace game::npc
