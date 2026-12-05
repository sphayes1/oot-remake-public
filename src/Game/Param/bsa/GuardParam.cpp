#include "game/param/bsa/GuardParam.h"
#include "pp/ppGuardedParamType.h"
#include "pp/ppParamVisitProfile.h"

namespace engine::actor { class GameParameterBase; }

namespace pp {
template <> struct ParamParent<game::bsa::GuardParam> { using Type = engine::actor::GameParameterBase; };
extern template class ParamClassInfo<engine::actor::GameParameterBase>;
extern template class TypedParam<float>;
extern template class TypedParam<int>;
template <> __attribute__((visibility("hidden"))) unsigned char ParamTypeSlot<game::bsa::GuardParam>::storage[sizeof(ParamTypeSlot<game::bsa::GuardParam>::Descriptor)];
template <> __attribute__((visibility("hidden"))) long long ParamTypeSlot<game::bsa::GuardParam>::guard;
}  // namespace pp

namespace game::bsa {

namespace __attribute__((visibility("hidden"))) GuardParamKeys {
inline constexpr char GuardCount[] = "GuardCount";
inline constexpr char DamageCount[] = "DamageCount";
inline constexpr char UnguardTime[] = "UnguardTime";
}  // namespace GuardParamKeys

namespace __attribute__((visibility("hidden"))) GuardParamDefaults {
extern const int GuardCount;  // retail default: 3 (@ 0x83f27b30)
extern const int DamageCount;  // retail default: 1 (@ 0x83f27b34)
extern const float UnguardTime;  // retail default: 900.0f (@ 0x83f27b38)
}  // namespace GuardParamDefaults

pp::VisitResult GuardParam::vfn_18(pp::ParamVisitor& visitor) {
    if (PP_PARAM_EXPECT_BASE_STOP(visitBase(visitor) == pp::VisitResult::Stop))
        return pp::VisitResult::Stop;

#define VISIT_FIELD(Owner, Key, Index) \
    if (PP_PARAM_EXPECT_STOP((pp::visitRegisteredField<Owner, (Index == 0)>(visitor, this, GuardParamKeys::Key, m##Key, &GuardParam::m##Key##Override, \
                             Index, GuardParamDefaults::Key)))) \
        return pp::VisitResult::Stop

    VISIT_FIELD(GuardParam, GuardCount, 0);
    VISIT_FIELD(GuardParam, DamageCount, 1);
    VISIT_FIELD(GuardParam, UnguardTime, 2);

#undef VISIT_FIELD
    return pp::VisitResult::Continue;
}

}  // namespace game::bsa
