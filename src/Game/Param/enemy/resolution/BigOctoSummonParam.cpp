#include "game/param/enemy/BigOctoSummonParam.h"

namespace pp {
extern template class TypedParam<int>;
extern template class TypedParam<float>;
}  // namespace pp

namespace game::enemy {

namespace __attribute__((visibility("hidden"))) BigOctoSummonParamKeys {
inline constexpr char Life[] = "Life";
inline constexpr char SummonTime[] = "SummonTime";
inline constexpr char SpinSummonTime[] = "SpinSummonTime";
}  // namespace BigOctoSummonParamKeys

pp::VisitResult BigOctoSummonParam::vfn_19(pp::ValueVisitor& visitor) {
    if (visitor.field(BigOctoSummonParamKeys::Life, getLife())) [[likely]]
        return pp::VisitResult::Stop;
    if (visitor.field(BigOctoSummonParamKeys::SummonTime, getSummonTime()))
        return pp::VisitResult::Stop;
    if (visitor.field(BigOctoSummonParamKeys::SpinSummonTime, getSpinSummonTime()))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace game::enemy
