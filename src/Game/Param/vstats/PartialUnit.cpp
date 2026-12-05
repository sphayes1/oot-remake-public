#include "game/param/vstats/PartialUnit.h"
#include "pp/ppParamVisitProfile.h"

namespace pp {
template <> struct ParamParent<game::vstats::PartialUnit> { using Type = pp::TypedParamBase; };
extern template class ParamClassInfo<pp::TypedParamBase>;
extern template class TypedParam<bool>;
extern template class TypedParam<sead::SafeString>;
extern template class __attribute__((visibility("hidden"))) TypedParam<pp::Vector3i>;
}  // namespace pp

namespace game::vstats {

namespace __attribute__((visibility("hidden"))) PartialUnitKeys {
inline constexpr char GameData[] = "GameData";
inline constexpr char IsNegationDefault[] = "IsNegationDefault";
inline constexpr char AreaMin[] = "AreaMin";
inline constexpr char AreaMax[] = "AreaMax";
inline constexpr char IsDefaultOnly[] = "IsDefaultOnly";
}  // namespace PartialUnitKeys

namespace __attribute__((visibility("hidden"))) PartialUnitDefaults {
extern const sead::SafeString GameData;
extern const bool IsNegationDefault;  // retail default: true (@ 0x83f375b4)
extern const pp::Vector3i AreaMin;
extern const pp::Vector3i AreaMax;
extern const bool IsDefaultOnly;  // retail default: false (@ 0x83f375d0)
}  // namespace PartialUnitDefaults

pp::VisitResult PartialUnit::vfn_18(pp::ParamVisitor& visitor) {
#define VISIT_FIELD(Owner, Key, Index) \
    if (PP_PARAM_EXPECT_INDEXED_STOP(Index, visitor.field<Owner>(this, PartialUnitKeys::Key, m##Key, &PartialUnit::m##Key##Override, \
                             Index, PartialUnitDefaults::Key))) \
        return pp::VisitResult::Stop

    VISIT_FIELD(PartialUnit, GameData, 0);
    VISIT_FIELD(PartialUnit, IsNegationDefault, 1);
    VISIT_FIELD(PartialUnit, AreaMin, 2);
    VISIT_FIELD(PartialUnit, AreaMax, 3);
    VISIT_FIELD(PartialUnit, IsDefaultOnly, 4);

#undef VISIT_FIELD
    return pp::VisitResult::Continue;
}

}  // namespace game::vstats
