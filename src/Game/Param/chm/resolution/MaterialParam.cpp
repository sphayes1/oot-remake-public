#include "game/param/chm/MaterialParam.h"

namespace pp {
extern template class TypedParam<sead::SafeString>;
extern template class TypedParam<bool>;
extern template class TypedParam<float>;
}  // namespace pp

namespace game::chm {

namespace __attribute__((visibility("hidden"))) MaterialParamKeys {
inline constexpr char Name[] = "Name";
inline constexpr char IsBurn[] = "IsBurn";
inline constexpr char IgnitionFrame[] = "IgnitionFrame";
inline constexpr char IsNoExtinguish[] = "IsNoExtinguish";
inline constexpr char IsBurnOut[] = "IsBurnOut";
inline constexpr char BurnSpeedRate[] = "BurnSpeedRate";
inline constexpr char IsBurnedExplosion[] = "IsBurnedExplosion";
inline constexpr char IsRainExtinguish[] = "IsRainExtinguish";
inline constexpr char IsExplode[] = "IsExplode";
inline constexpr char IsWater[] = "IsWater";
inline constexpr char IsIrradiate[] = "IsIrradiate";
inline constexpr char IsLightMirror[] = "IsLightMirror";
inline constexpr char IsIgnoreSunMoon[] = "IsIgnoreSunMoon";
inline constexpr char IsProbe[] = "IsProbe";
inline constexpr char IsEffectEmit[] = "IsEffectEmit";
}  // namespace MaterialParamKeys

pp::VisitResult MaterialParam::vfn_19(pp::ValueVisitor& visitor) {
    if (visitor.field(MaterialParamKeys::Name, getName()))
        return pp::VisitResult::Stop;
    if (visitor.field(MaterialParamKeys::IsBurn, getIsBurn()))
        return pp::VisitResult::Stop;
    if (visitor.field(MaterialParamKeys::IgnitionFrame, getIgnitionFrame()))
        return pp::VisitResult::Stop;
    if (visitor.field(MaterialParamKeys::IsNoExtinguish, getIsNoExtinguish()))
        return pp::VisitResult::Stop;
    if (visitor.field(MaterialParamKeys::IsBurnOut, getIsBurnOut()))
        return pp::VisitResult::Stop;
    if (visitor.field(MaterialParamKeys::BurnSpeedRate, getBurnSpeedRate())) [[likely]]
        return pp::VisitResult::Stop;
    if (visitor.field(MaterialParamKeys::IsBurnedExplosion, getIsBurnedExplosion()))
        return pp::VisitResult::Stop;
    if (visitor.field(MaterialParamKeys::IsRainExtinguish, getIsRainExtinguish()))
        return pp::VisitResult::Stop;
    if (visitor.field(MaterialParamKeys::IsExplode, getIsExplode()))
        return pp::VisitResult::Stop;
    if (visitor.field(MaterialParamKeys::IsWater, getIsWater()))
        return pp::VisitResult::Stop;
    if (visitor.field(MaterialParamKeys::IsIrradiate, getIsIrradiate()))
        return pp::VisitResult::Stop;
    if (visitor.field(MaterialParamKeys::IsLightMirror, getIsLightMirror()))
        return pp::VisitResult::Stop;
    if (visitor.field(MaterialParamKeys::IsIgnoreSunMoon, getIsIgnoreSunMoon()))
        return pp::VisitResult::Stop;
    if (visitor.field(MaterialParamKeys::IsProbe, getIsProbe()))
        return pp::VisitResult::Stop;
    if (visitor.field(MaterialParamKeys::IsEffectEmit, getIsEffectEmit()))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace game::chm
