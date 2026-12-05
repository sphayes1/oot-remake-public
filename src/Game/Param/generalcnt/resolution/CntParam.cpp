#include "game/param/generalcnt/CntParam.h"

namespace pp {
extern template class TypedParam<int>;
}  // namespace pp

namespace game::generalcnt {

namespace __attribute__((visibility("hidden"))) CntParamKeys {
inline constexpr char Counter[] = "Counter";
inline constexpr char Random[] = "Random";
}  // namespace CntParamKeys

pp::VisitResult CntParam::vfn_19(pp::ValueVisitor& visitor) {
    if (visitor.field(CntParamKeys::Counter, getCounter()))
        return pp::VisitResult::Stop;
    if (visitor.field(CntParamKeys::Random, getRandom()))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace game::generalcnt
