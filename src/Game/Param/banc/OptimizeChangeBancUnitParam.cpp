#include "game/param/banc/OptimizeChangeBancUnitParam.h"

namespace pp {
template <> struct ParamParent<game::banc::OptimizeChangeBancUnitParam> { using Type = pp::TypedParamBase; };
extern template class ParamClassInfo<pp::TypedParamBase>;
extern template class TypedParam<bool>;
extern template class TypedParam<float>;
extern template class TypedParam<int>;
extern template class TypedParam<sead::SafeString>;
extern template class TypedParam<unsigned int>;
}  // namespace pp

namespace game::banc {

namespace __attribute__((visibility("hidden"))) OptimizeChangeBancUnitParamKeys {
inline constexpr char BancParamName[] = "BancParamName";
inline constexpr char BancResourcePath[] = "BancResourcePath";
inline constexpr char Priority[] = "Priority";
inline constexpr char HasMQ[] = "HasMQ";
inline constexpr char EnableGameDataHash[] = "EnableGameDataHash";
inline constexpr char IsReverse[] = "IsReverse";
inline constexpr char AlternativeGameData[] = "AlternativeGameData";
inline constexpr char LoadRadius[] = "LoadRadius";
inline constexpr char IsUseFailSafe[] = "IsUseFailSafe";
}  // namespace OptimizeChangeBancUnitParamKeys

namespace __attribute__((visibility("hidden"))) OptimizeChangeBancUnitParamDefaults {
extern const sead::SafeString BancParamName;
extern const sead::SafeString BancResourcePath;
extern const int Priority;  // retail default: 3 (@ 0x83f14710)
extern const bool HasMQ;  // retail default: false (@ 0x83f14714)
extern const unsigned int EnableGameDataHash;  // retail default: 0u (@ 0x83f14718)
extern const bool IsReverse;  // retail default: false (@ 0x83f1471c)
extern const sead::SafeString AlternativeGameData;
extern const float LoadRadius;  // retail default: 0.0f (@ 0x83f14720)
extern const bool IsUseFailSafe;  // retail default: false (@ 0x83f14724)
}  // namespace OptimizeChangeBancUnitParamDefaults

pp::VisitResult OptimizeChangeBancUnitParam::vfn_18(pp::ParamVisitor& visitor) {
#define VISIT_FIELD(Owner, Key, Index) \
    if (visitor.field<Owner>(this, OptimizeChangeBancUnitParamKeys::Key, m##Key, &OptimizeChangeBancUnitParam::m##Key##Override, \
                             Index, OptimizeChangeBancUnitParamDefaults::Key)) [[unlikely]] \
        return pp::VisitResult::Stop

    VISIT_FIELD(OptimizeChangeBancUnitParam, BancParamName, 1);
    VISIT_FIELD(OptimizeChangeBancUnitParam, BancResourcePath, 2);
    VISIT_FIELD(OptimizeChangeBancUnitParam, Priority, 3);
    VISIT_FIELD(OptimizeChangeBancUnitParam, HasMQ, 4);
    VISIT_FIELD(OptimizeChangeBancUnitParam, EnableGameDataHash, 5);
    VISIT_FIELD(OptimizeChangeBancUnitParam, IsReverse, 6);
    VISIT_FIELD(OptimizeChangeBancUnitParam, AlternativeGameData, 7);
    VISIT_FIELD(OptimizeChangeBancUnitParam, LoadRadius, 8);
    VISIT_FIELD(OptimizeChangeBancUnitParam, IsUseFailSafe, 9);

#undef VISIT_FIELD
    return pp::VisitResult::Continue;
}

}  // namespace game::banc
