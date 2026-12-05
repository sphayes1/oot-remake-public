#include "game/param/enemy/GanondorfRallyParam.h"
#include "pp/ppParamVisitProfile.h"

namespace pp {
template <> struct ParamParent<game::enemy::GanondorfRallyParam> { using Type = pp::TypedParamBase; };
extern template class ParamClassInfo<pp::TypedParamBase>;
extern template class TypedParam<float>;
extern template class TypedParam<int>;
}  // namespace pp

namespace game::enemy {

namespace __attribute__((visibility("hidden"))) GanondorfRallyParamKeys {
inline constexpr char RemainingLifeRate[] = "RemainingLifeRate";
inline constexpr char MaxNum[] = "MaxNum";
inline constexpr char MinNum[] = "MinNum";
}  // namespace GanondorfRallyParamKeys

namespace __attribute__((visibility("hidden"))) GanondorfRallyParamDefaults {
extern const float RemainingLifeRate;  // retail default: 0.5f (@ 0x83f1e428)
extern const int MaxNum;  // retail default: 0 (@ 0x83f1e42c)
extern const int MinNum;  // retail default: 0 (@ 0x83f1e430)
}  // namespace GanondorfRallyParamDefaults

pp::VisitResult GanondorfRallyParam::vfn_18(pp::ParamVisitor& visitor) {
#define VISIT_FIELD(Owner, Key, Index) \
    if (PP_PARAM_EXPECT_INDEXED_STOP(Index, visitor.field<Owner>(this, GanondorfRallyParamKeys::Key, m##Key, &GanondorfRallyParam::m##Key##Override, \
                             Index, GanondorfRallyParamDefaults::Key))) \
        return pp::VisitResult::Stop

    VISIT_FIELD(GanondorfRallyParam, RemainingLifeRate, 0);
    VISIT_FIELD(GanondorfRallyParam, MaxNum, 1);
    VISIT_FIELD(GanondorfRallyParam, MinNum, 2);

#undef VISIT_FIELD
    return pp::VisitResult::Continue;
}

}  // namespace game::enemy
