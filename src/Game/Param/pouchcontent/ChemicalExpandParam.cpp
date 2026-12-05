#include "game/param/pouchcontent/ChemicalExpandParam.h"

namespace engine::actor { class GameParameterBase; }

namespace pp {
template <> struct ParamParent<game::pouchcontent::ChemicalExpandParam> { using Type = engine::actor::GameParameterBase; };
extern template class ParamClassInfo<engine::actor::GameParameterBase>;
extern template class TypedParam<bool>;
extern template class TypedParam<float>;
extern template class TypedParam<sead::SafeString>;
extern template __attribute__((visibility("hidden"))) const TypeInfo* typeOf<game::pouchcontent::ChemicalExpandParam>();
}  // namespace pp

namespace game::pouchcontent {

namespace __attribute__((visibility("hidden"))) ChemicalExpandParamKeys {
inline constexpr char ExpandSize[] = "ExpandSize";
inline constexpr char ExpandActorFire[] = "ExpandActorFire";
inline constexpr char ExpandActorElectric[] = "ExpandActorElectric";
inline constexpr char ExpandActorElectricWater[] = "ExpandActorElectricWater";
inline constexpr char ExpandActorIce[] = "ExpandActorIce";
inline constexpr char ExpandActorWater[] = "ExpandActorWater";
inline constexpr char IsExpandElectricWaterBoth[] = "IsExpandElectricWaterBoth";
}  // namespace ChemicalExpandParamKeys

namespace __attribute__((visibility("hidden"))) ChemicalExpandParamDefaults {
extern const float ExpandSize;  // retail default: 0.0f (@ 0x83f258f0)
extern const sead::SafeString ExpandActorFire;
extern const sead::SafeString ExpandActorElectric;
extern const sead::SafeString ExpandActorElectricWater;
extern const sead::SafeString ExpandActorIce;
extern const sead::SafeString ExpandActorWater;
extern const bool IsExpandElectricWaterBoth;  // retail default: true (@ 0x83f258f4)
}  // namespace ChemicalExpandParamDefaults

pp::VisitResult ChemicalExpandParam::vfn_18(pp::ParamVisitor& visitor) {
    if (visitBase(visitor) == pp::VisitResult::Stop) [[likely]]
        return pp::VisitResult::Stop;

#define VISIT_FIELD(Owner, Key, Index) \
    if (PP_PARAM_EXPECT_STOP(visitor.field<Owner>(this, ChemicalExpandParamKeys::Key, m##Key, &ChemicalExpandParam::m##Key##Override, \
                             Index, ChemicalExpandParamDefaults::Key))) \
        return pp::VisitResult::Stop

    VISIT_FIELD(ChemicalExpandParam, ExpandSize, 0);
    VISIT_FIELD(ChemicalExpandParam, ExpandActorFire, 1);
    VISIT_FIELD(ChemicalExpandParam, ExpandActorElectric, 2);
    VISIT_FIELD(ChemicalExpandParam, ExpandActorElectricWater, 3);
    VISIT_FIELD(ChemicalExpandParam, ExpandActorIce, 4);
    VISIT_FIELD(ChemicalExpandParam, ExpandActorWater, 5);
    VISIT_FIELD(ChemicalExpandParam, IsExpandElectricWaterBoth, 6);

#undef VISIT_FIELD
    return pp::VisitResult::Continue;
}

}  // namespace game::pouchcontent
