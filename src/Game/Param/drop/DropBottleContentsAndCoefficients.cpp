#include "game/param/drop/DropBottleContentsAndCoefficients.h"
#include "pp/ppParamVisitProfile.h"

namespace pp {
template <> struct ParamParent<game::drop::DropBottleContentsAndCoefficients> { using Type = pp::TypedParamBase; };
extern template class ParamClassInfo<pp::TypedParamBase>;
extern template class TypedParam<float>;
extern template class TypedParam<game::drop::DropBottleContentsAndCoefficientsBottleItemTypeValue>;
extern template class TypedParam<game::drop::DropBottleContentsAndCoefficientsDepletedValue>;
}  // namespace pp

namespace game::drop {

namespace __attribute__((visibility("hidden"))) DropBottleContentsAndCoefficientsKeys {
inline constexpr char BottleItemType[] = "BottleItemType";
inline constexpr char Depleted[] = "Depleted";
inline constexpr char Coefficients[] = "Coefficients";
}  // namespace DropBottleContentsAndCoefficientsKeys

namespace __attribute__((visibility("hidden"))) DropBottleContentsAndCoefficientsDefaults {
extern const DropBottleContentsAndCoefficientsBottleItemTypeValue BottleItemType;
extern const DropBottleContentsAndCoefficientsDepletedValue Depleted;
extern const float Coefficients;  // retail default: 0.0f (@ 0x83f1d278)
}  // namespace DropBottleContentsAndCoefficientsDefaults

pp::VisitResult DropBottleContentsAndCoefficients::vfn_18(pp::ParamVisitor& visitor) {
#define VISIT_FIELD(Owner, Key, Index) \
    if (PP_PARAM_EXPECT_INDEXED_STOP(Index, visitor.field<Owner>(this, DropBottleContentsAndCoefficientsKeys::Key, m##Key, &DropBottleContentsAndCoefficients::m##Key##Override, \
                             Index, DropBottleContentsAndCoefficientsDefaults::Key))) \
        return pp::VisitResult::Stop

    VISIT_FIELD(DropBottleContentsAndCoefficients, BottleItemType, 0);
    VISIT_FIELD(DropBottleContentsAndCoefficients, Depleted, 1);
    VISIT_FIELD(DropBottleContentsAndCoefficients, Coefficients, 2);

#undef VISIT_FIELD
    return pp::VisitResult::Continue;
}

}  // namespace game::drop
