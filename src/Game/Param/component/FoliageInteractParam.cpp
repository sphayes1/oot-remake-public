#include "game/param/component/FoliageInteractParam.h"

namespace pp {
template <> struct ParamParent<game::component::FoliageInteractParam> { using Type = pp::TypedParamBase; };
extern template class ParamClassInfo<pp::TypedParamBase>;
extern template class TypedParam<bool>;
extern template class TypedParam<float>;
extern template class TypedParam<sead::SafeString>;
extern template class TypedParam<sead::Vector3f>;
}  // namespace pp

namespace game::component {

namespace __attribute__((visibility("hidden"))) FoliageInteractParamKeys {
inline constexpr char EnableLie[] = "EnableLie";
inline constexpr char LieSize[] = "LieSize";
inline constexpr char LieOfs[] = "LieOfs";
inline constexpr char IsFoot[] = "IsFoot";
inline constexpr char FootSize[] = "FootSize";
inline constexpr char BonePrefix[] = "BonePrefix";
inline constexpr char IsHorse[] = "IsHorse";
inline constexpr char DisableLeaf[] = "DisableLeaf";
inline constexpr char OnAttack[] = "OnAttack";
inline constexpr char Strong[] = "Strong";
inline constexpr char Special[] = "Special";
inline constexpr char Wrist[] = "Wrist";
}  // namespace FoliageInteractParamKeys

namespace __attribute__((visibility("hidden"))) FoliageInteractParamDefaults {
extern const bool EnableLie;  // retail default: false (@ 0x83f15d68)
extern const float LieSize;  // retail default: 0.0f (@ 0x83f15d6c)
extern const sead::Vector3f LieOfs;
extern const bool IsFoot;  // retail default: false (@ 0x83f15d7c)
extern const float FootSize;  // retail default: 0.0f (@ 0x83f15d80)
extern const sead::SafeString BonePrefix;
extern const bool IsHorse;  // retail default: false (@ 0x83f15d84)
extern const bool DisableLeaf;  // retail default: false (@ 0x83f15d85)
extern const bool OnAttack;  // retail default: false (@ 0x83f15d86)
extern const bool Strong;  // retail default: false (@ 0x83f15d87)
extern const bool Special;  // retail default: false (@ 0x83f15d88)
extern const bool Wrist;  // retail default: false (@ 0x83f15d89)
}  // namespace FoliageInteractParamDefaults

pp::VisitResult FoliageInteractParam::vfn_18(pp::ParamVisitor& visitor) {
#define VISIT_FIELD(Owner, Key, Index) \
    if (PP_PARAM_EXPECT_STOP(visitor.field<Owner>(this, FoliageInteractParamKeys::Key, m##Key, &FoliageInteractParam::m##Key##Override, \
                             Index, FoliageInteractParamDefaults::Key))) \
        return pp::VisitResult::Stop

    VISIT_FIELD(FoliageInteractParam, EnableLie, 0);
    VISIT_FIELD(FoliageInteractParam, LieSize, 1);
    VISIT_FIELD(FoliageInteractParam, LieOfs, 2);
    VISIT_FIELD(FoliageInteractParam, IsFoot, 3);
    VISIT_FIELD(FoliageInteractParam, FootSize, 4);
    VISIT_FIELD(FoliageInteractParam, BonePrefix, 5);
    VISIT_FIELD(FoliageInteractParam, IsHorse, 6);
    VISIT_FIELD(FoliageInteractParam, DisableLeaf, 7);
    VISIT_FIELD(FoliageInteractParam, OnAttack, 8);
    VISIT_FIELD(FoliageInteractParam, Strong, 9);
    VISIT_FIELD(FoliageInteractParam, Special, 10);
    VISIT_FIELD(FoliageInteractParam, Wrist, 11);

#undef VISIT_FIELD
    return pp::VisitResult::Continue;
}

}  // namespace game::component
