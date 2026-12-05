#include "game/param/chm/MaterialParam.h"
#include "pp/ppParamVisitProfile.h"

namespace pp {
template <> struct ParamParent<game::chm::MaterialParam> { using Type = pp::TypedParamBase; };
extern template class ParamClassInfo<pp::TypedParamBase>;
extern template class TypedParam<bool>;
extern template class TypedParam<float>;
extern template class TypedParam<sead::SafeString>;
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

namespace __attribute__((visibility("hidden"))) MaterialParamDefaults {
extern const sead::SafeString Name;
extern const bool IsBurn;  // retail default: false (@ 0x83f0f4d8)
extern const float IgnitionFrame;  // retail default: 90.0f (@ 0x83f0f4dc)
extern const bool IsNoExtinguish;  // retail default: false (@ 0x83f0f4e0)
extern const bool IsBurnOut;  // retail default: false (@ 0x83f0f4e1)
extern const float BurnSpeedRate;  // retail default: 1.0f (@ 0x83f0f4e4)
extern const bool IsBurnedExplosion;  // retail default: false (@ 0x83f0f4e8)
extern const bool IsRainExtinguish;  // retail default: true (@ 0x83f0f4e9)
extern const bool IsExplode;  // retail default: false (@ 0x83f0f4ea)
extern const bool IsWater;  // retail default: false (@ 0x83f0f4eb)
extern const bool IsIrradiate;  // retail default: false (@ 0x83f0f4ec)
extern const bool IsLightMirror;  // retail default: false (@ 0x83f0f4ed)
extern const bool IsIgnoreSunMoon;  // retail default: false (@ 0x83f0f4ee)
extern const bool IsProbe;  // retail default: false (@ 0x83f0f4ef)
extern const bool IsEffectEmit;  // retail default: true (@ 0x83f0f4f0)
}  // namespace MaterialParamDefaults

pp::VisitResult MaterialParam::vfn_18(pp::ParamVisitor& visitor) {
#define VISIT_FIELD(Owner, Key, Index) \
    if (PP_PARAM_EXPECT_INDEXED_STOP(Index, visitor.field<Owner>(this, MaterialParamKeys::Key, m##Key, &MaterialParam::m##Key##Override, \
                             Index, MaterialParamDefaults::Key))) \
        return pp::VisitResult::Stop

    VISIT_FIELD(MaterialParam, Name, 0);
    VISIT_FIELD(MaterialParam, IsBurn, 1);
    VISIT_FIELD(MaterialParam, IgnitionFrame, 3);
    VISIT_FIELD(MaterialParam, IsNoExtinguish, 4);
    VISIT_FIELD(MaterialParam, IsBurnOut, 5);
    VISIT_FIELD(MaterialParam, BurnSpeedRate, 6);
    VISIT_FIELD(MaterialParam, IsBurnedExplosion, 7);
    VISIT_FIELD(MaterialParam, IsRainExtinguish, 8);
    VISIT_FIELD(MaterialParam, IsExplode, 9);
    VISIT_FIELD(MaterialParam, IsWater, 11);
    VISIT_FIELD(MaterialParam, IsIrradiate, 13);
    VISIT_FIELD(MaterialParam, IsLightMirror, 14);
    VISIT_FIELD(MaterialParam, IsIgnoreSunMoon, 15);
    VISIT_FIELD(MaterialParam, IsProbe, 17);
    VISIT_FIELD(MaterialParam, IsEffectEmit, 18);

#undef VISIT_FIELD
    return pp::VisitResult::Continue;
}

}  // namespace game::chm
