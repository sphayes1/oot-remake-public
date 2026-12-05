#include "game/param/object/EggHatchParam.h"

namespace engine::actor { class GameParameterBase; }

namespace pp {
template <> struct ParamParent<game::object::EggHatchParam> { using Type = engine::actor::GameParameterBase; };
extern template class ParamClassInfo<engine::actor::GameParameterBase>;
extern template class TypedParam<float>;
extern template class TypedParam<int>;
}  // namespace pp

namespace game::object {

namespace __attribute__((visibility("hidden"))) EggHatchParamKeys {
inline constexpr char HatchTimer_Second[] = "HatchTimer_Second";
inline constexpr char HatchTimer_Hour[] = "HatchTimer_Hour";
inline constexpr char HatchTimer_Minute_CountBack[] = "HatchTimer_Minute_CountBack";
}  // namespace EggHatchParamKeys

namespace __attribute__((visibility("hidden"))) EggHatchParamDefaults {
extern const float HatchTimer_Second;  // retail default: 90.0f (@ 0x83f24f3c)
extern const int HatchTimer_Hour;  // retail default: 6 (@ 0x83f24f40)
extern const int HatchTimer_Minute_CountBack;  // retail default: 10 (@ 0x83f24f44)
}  // namespace EggHatchParamDefaults

pp::VisitResult EggHatchParam::vfn_18(pp::ParamVisitor& visitor) {
    if (visitBase(visitor) == pp::VisitResult::Stop) [[likely]]
        return pp::VisitResult::Stop;

#define VISIT_FIELD(Owner, Key, Index) \
    if (visitor.field<Owner>(this, EggHatchParamKeys::Key, m##Key, &EggHatchParam::m##Key##Override, \
                             Index, EggHatchParamDefaults::Key)) \
        return pp::VisitResult::Stop

    VISIT_FIELD(EggHatchParam, HatchTimer_Second, 0);
    VISIT_FIELD(EggHatchParam, HatchTimer_Hour, 1);
    VISIT_FIELD(EggHatchParam, HatchTimer_Minute_CountBack, 2);

#undef VISIT_FIELD
    return pp::VisitResult::Continue;
}

}  // namespace game::object
