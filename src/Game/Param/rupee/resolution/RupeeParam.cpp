#include "game/param/rupee/RupeeParam.h"

namespace pp {
extern template class TypedParam<int>;
}  // namespace pp

namespace game::rupee {

namespace __attribute__((visibility("hidden"))) RupeeParamKeys {
inline constexpr char Rupee[] = "Rupee";
}  // namespace RupeeParamKeys

pp::VisitResult RupeeParam::vfn_19(pp::ValueVisitor& visitor) {
    if (visitBase(visitor) == pp::VisitResult::Stop) [[likely]]
        return pp::VisitResult::Stop;

    if (visitor.field(RupeeParamKeys::Rupee, getRupee()))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace game::rupee
