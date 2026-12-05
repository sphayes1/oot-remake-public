#include "game/param/chm/ElementParam.h"
#include "pp/ppParamVisitProfile.h"

namespace pp {
template <> struct ParamParent<game::chm::ElementParam> { using Type = pp::TypedParamBase; };
extern template class ParamClassInfo<pp::TypedParamBase>;
extern template class TypedParam<bool>;
extern template class TypedParam<float>;
extern template class TypedParam<game::chm::ElementParamAffectTypeValue>;
extern template class TypedParam<game::chm::ElementParamElementTypeValue>;
extern template class TypedParam<game::chm::ElementParamFireLevelValue>;
extern template class TypedParam<sead::SafeString>;
}  // namespace pp

namespace game::chm {

namespace __attribute__((visibility("hidden"))) ElementParamKeys {
inline constexpr char Name[] = "Name";
inline constexpr char Size[] = "Size";
inline constexpr char AffectType[] = "AffectType";
inline constexpr char ElementType[] = "ElementType";
inline constexpr char FireLevel[] = "FireLevel";
inline constexpr char IsOccludedCheck[] = "IsOccludedCheck";
inline constexpr char IsVstatsCheck[] = "IsVstatsCheck";
inline constexpr char IsNotIgnitionFire[] = "IsNotIgnitionFire";
inline constexpr char IsAttackAt[] = "IsAttackAt";
inline constexpr char DisableLightOcclusionCheck[] = "DisableLightOcclusionCheck";
inline constexpr char LightLength[] = "LightLength";
}  // namespace ElementParamKeys

namespace __attribute__((visibility("hidden"))) ElementParamDefaults {
extern const sead::SafeString Name;
extern const float Size;  // retail default: 0.0f (@ 0x83f0f43c)
extern const ElementParamAffectTypeValue AffectType;
extern const ElementParamElementTypeValue ElementType;
extern const ElementParamFireLevelValue FireLevel;
extern const bool IsOccludedCheck;  // retail default: false (@ 0x83f0f44c)
extern const bool IsVstatsCheck;  // retail default: true (@ 0x83f0f44d)
extern const bool IsNotIgnitionFire;  // retail default: false (@ 0x83f0f44e)
extern const bool IsAttackAt;  // retail default: false (@ 0x83f0f44f)
extern const bool DisableLightOcclusionCheck;  // retail default: false (@ 0x83f0f450)
extern const float LightLength;  // retail default: 0.0f (@ 0x83f0f454)
}  // namespace ElementParamDefaults

pp::VisitResult ElementParam::vfn_18(pp::ParamVisitor& visitor) {
#define VISIT_FIELD(Owner, Key, Index) \
    if (PP_PARAM_EXPECT_INDEXED_STOP(Index, visitor.field<Owner>(this, ElementParamKeys::Key, m##Key, &ElementParam::m##Key##Override, \
                             Index, ElementParamDefaults::Key))) \
        return pp::VisitResult::Stop

    VISIT_FIELD(ElementParam, Name, 0);
    VISIT_FIELD(ElementParam, Size, 1);
    VISIT_FIELD(ElementParam, AffectType, 2);
    VISIT_FIELD(ElementParam, ElementType, 3);
    VISIT_FIELD(ElementParam, FireLevel, 4);
    VISIT_FIELD(ElementParam, IsOccludedCheck, 5);
    VISIT_FIELD(ElementParam, IsVstatsCheck, 6);
    VISIT_FIELD(ElementParam, IsNotIgnitionFire, 7);
    VISIT_FIELD(ElementParam, IsAttackAt, 8);
    VISIT_FIELD(ElementParam, DisableLightOcclusionCheck, 9);
    VISIT_FIELD(ElementParam, LightLength, 10);

#undef VISIT_FIELD
    return pp::VisitResult::Continue;
}

}  // namespace game::chm
