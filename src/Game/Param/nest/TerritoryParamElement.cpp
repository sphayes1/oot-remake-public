#include "game/param/nest/TerritoryParamElement.h"
#include "pp/ppParamVisitProfile.h"

namespace pp {
template <> struct ParamParent<game::nest::TerritoryParamElement> { using Type = pp::TypedParamBase; };
extern template class ParamClassInfo<pp::TypedParamBase>;
extern template class TypedParam<float>;
extern template class TypedParam<game::nest::TerritoryParamElementOverrideTerritoryCheckTypeValue>;
extern template class TypedParam<game::nest::TerritoryParamElementTerritoryUpdateTypeValue>;
extern template class TypedParam<sead::Vector3f>;
}  // namespace pp

namespace game::nest {

namespace __attribute__((visibility("hidden"))) TerritoryParamElementKeys {
inline constexpr char OverrideTerritoryCheckType[] = "OverrideTerritoryCheckType";
inline constexpr char Radius[] = "Radius";
inline constexpr char RadiusZ[] = "RadiusZ";
inline constexpr char HalfHeight[] = "HalfHeight";
inline constexpr char PosOffset[] = "PosOffset";
inline constexpr char RotAngleY[] = "RotAngleY";
inline constexpr char TerritoryUpdateType[] = "TerritoryUpdateType";
inline constexpr char UpdateRangeRadius[] = "UpdateRangeRadius";
}  // namespace TerritoryParamElementKeys

namespace __attribute__((visibility("hidden"))) TerritoryParamElementDefaults {
extern const TerritoryParamElementOverrideTerritoryCheckTypeValue OverrideTerritoryCheckType;
extern const float Radius;  // retail default: 100.0f (@ 0x83f1fac8)
extern const float RadiusZ;  // retail default: -1.0f (@ 0x83f1facc)
extern const float HalfHeight;  // retail default: 100.0f (@ 0x83f1fad0)
extern const sead::Vector3f PosOffset;
extern const float RotAngleY;  // retail default: 0.0f (@ 0x83f1fae0)
extern const TerritoryParamElementTerritoryUpdateTypeValue TerritoryUpdateType;
extern const float UpdateRangeRadius;  // retail default: 100.0f (@ 0x83f1fae8)
}  // namespace TerritoryParamElementDefaults

pp::VisitResult TerritoryParamElement::vfn_18(pp::ParamVisitor& visitor) {
#define VISIT_FIELD(Owner, Key, Index) \
    if (PP_PARAM_EXPECT_INDEXED_STOP(Index, visitor.field<Owner>(this, TerritoryParamElementKeys::Key, m##Key, &TerritoryParamElement::m##Key##Override, \
                             Index, TerritoryParamElementDefaults::Key))) \
        return pp::VisitResult::Stop

    VISIT_FIELD(TerritoryParamElement, OverrideTerritoryCheckType, 0);
    VISIT_FIELD(TerritoryParamElement, Radius, 1);
    VISIT_FIELD(TerritoryParamElement, RadiusZ, 2);
    VISIT_FIELD(TerritoryParamElement, HalfHeight, 3);
    VISIT_FIELD(TerritoryParamElement, PosOffset, 4);
    VISIT_FIELD(TerritoryParamElement, RotAngleY, 5);
    VISIT_FIELD(TerritoryParamElement, TerritoryUpdateType, 6);
    VISIT_FIELD(TerritoryParamElement, UpdateRangeRadius, 7);

#undef VISIT_FIELD
    return pp::VisitResult::Continue;
}

}  // namespace game::nest
