#include "game/param/AdjacentRoomsInfoUnit.h"

namespace pp {
template <> struct ParamParent<game::AdjacentRoomsInfoUnit> { using Type = pp::TypedParamBase; };
extern template class ParamClassInfo<pp::TypedParamBase>;
extern template class TypedParam<int>;
}  // namespace pp

namespace game {

namespace __attribute__((visibility("hidden"))) AdjacentRoomsInfoUnitKeys {
inline constexpr char From[] = "From";
}  // namespace AdjacentRoomsInfoUnitKeys

namespace __attribute__((visibility("hidden"))) AdjacentRoomsInfoUnitDefaults {
extern const int From;  // retail default: 0 (@ 0x83f21bfc)
}  // namespace AdjacentRoomsInfoUnitDefaults

pp::VisitResult AdjacentRoomsInfoUnit::vfn_18(pp::ParamVisitor& visitor) {
    if (visitor.field<AdjacentRoomsInfoUnit>(this, AdjacentRoomsInfoUnitKeys::From, mFrom,
            &AdjacentRoomsInfoUnit::mFromOverride, 0, AdjacentRoomsInfoUnitDefaults::From))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace game
