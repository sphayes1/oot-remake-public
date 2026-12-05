#include "game/param/animal/DomesticGameParam.h"

namespace engine::actor { class GameParameterBase; }

namespace pp {
template <> struct ParamParent<game::animal::DomesticGameParam> { using Type = engine::actor::GameParameterBase; };
extern template class ParamClassInfo<engine::actor::GameParameterBase>;
extern template class TypedParam<float>;
extern template class TypedParam<int>;
extern template class TypedParam<sead::SafeString>;
extern template __attribute__((visibility("hidden"))) const TypeInfo* typeOf<game::animal::DomesticGameParam>();
}  // namespace pp

namespace game::animal {

namespace __attribute__((visibility("hidden"))) DomesticGameParamKeys {
inline constexpr char DistUtilReturnToHomePos[] = "DistUtilReturnToHomePos";
inline constexpr char DistHomePosFadeout[] = "DistHomePosFadeout";
inline constexpr char DomesticAnimalRailIndex[] = "DomesticAnimalRailIndex";
inline constexpr char DayHomeInstanceName[] = "DayHomeInstanceName";
inline constexpr char NightHomeInstanceName[] = "NightHomeInstanceName";
inline constexpr char NumFailPathHomeFadeout[] = "NumFailPathHomeFadeout";
inline constexpr char StaggerVelocityThreshold[] = "StaggerVelocityThreshold";
}  // namespace DomesticGameParamKeys

namespace __attribute__((visibility("hidden"))) DomesticGameParamDefaults {
extern const float DistUtilReturnToHomePos;  // retail default: 10.0f (@ 0x83f105d0)
extern const float DistHomePosFadeout;  // retail default: 300.0f (@ 0x83f105d4)
extern const int DomesticAnimalRailIndex;  // retail default: -1 (@ 0x83f105d8)
extern const sead::SafeString DayHomeInstanceName;
extern const sead::SafeString NightHomeInstanceName;
extern const int NumFailPathHomeFadeout;  // retail default: 5 (@ 0x83f105dc)
extern const float StaggerVelocityThreshold;  // retail default: 0.025f (@ 0x83f105e0)
}  // namespace DomesticGameParamDefaults

pp::VisitResult DomesticGameParam::vfn_18(pp::ParamVisitor& visitor) {
    if (visitBase(visitor) == pp::VisitResult::Stop) [[likely]]
        return pp::VisitResult::Stop;

#define VISIT_FIELD(Owner, Key, Index) \
    if (PP_PARAM_EXPECT_STOP(visitor.field<Owner>(this, DomesticGameParamKeys::Key, m##Key, &DomesticGameParam::m##Key##Override, \
                             Index, DomesticGameParamDefaults::Key))) \
        return pp::VisitResult::Stop

    VISIT_FIELD(DomesticGameParam, DistUtilReturnToHomePos, 0);
    VISIT_FIELD(DomesticGameParam, DistHomePosFadeout, 1);
    VISIT_FIELD(DomesticGameParam, DomesticAnimalRailIndex, 2);
    VISIT_FIELD(DomesticGameParam, DayHomeInstanceName, 3);
    VISIT_FIELD(DomesticGameParam, NightHomeInstanceName, 4);
    VISIT_FIELD(DomesticGameParam, NumFailPathHomeFadeout, 5);
    VISIT_FIELD(DomesticGameParam, StaggerVelocityThreshold, 6);

#undef VISIT_FIELD
    return pp::VisitResult::Continue;
}

}  // namespace game::animal
