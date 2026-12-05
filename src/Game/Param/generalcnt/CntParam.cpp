#include "game/param/generalcnt/CntParam.h"

namespace pp {
template <> struct ParamParent<game::generalcnt::CntParam> { using Type = pp::TypedParamBase; };
extern template class ParamClassInfo<pp::TypedParamBase>;
extern template class TypedParam<int>;
}  // namespace pp

namespace game::generalcnt {

namespace __attribute__((visibility("hidden"))) CntParamKeys {
inline constexpr char Counter[] = "Counter";
inline constexpr char Random[] = "Random";
}  // namespace CntParamKeys

namespace __attribute__((visibility("hidden"))) CntParamDefaults {
extern const int Counter;  // retail default: 60 (@ 0x83f1edcc)
extern const int Random;  // retail default: 0 (@ 0x83f1edd0)
}  // namespace CntParamDefaults

pp::VisitResult CntParam::vfn_18(pp::ParamVisitor& visitor) {
    if (visitor.field<CntParam>(this, CntParamKeys::Counter, mCounter,
            &CntParam::mCounterOverride, 0, CntParamDefaults::Counter))
        return pp::VisitResult::Stop;
    if (visitor.field<CntParam>(this, CntParamKeys::Random, mRandom,
            &CntParam::mRandomOverride, 1, CntParamDefaults::Random))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace game::generalcnt
