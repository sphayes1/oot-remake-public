#include "game/param/perception/InterestEmitterParam.h"

namespace pp {
extern template class TypedParam<game::perception::InterestEmitterParamTypeValue>;
extern template class TypedParam<bool>;
}  // namespace pp

namespace game::perception {

namespace [[gnu::visibility("hidden")]] InterestEmitterParamKeys {
inline constexpr char Type[] = "Type";
inline constexpr char ConstantEmit[] = "ConstantEmit";
}  // namespace InterestEmitterParamKeys

pp::VisitResult InterestEmitterParam::vfn_19(pp::ValueVisitor& visitor) {
    if (visitBase(visitor) == pp::VisitResult::Stop)
        return pp::VisitResult::Stop;

    if (visitor.field(InterestEmitterParamKeys::Type, getType())) [[likely]]
        return pp::VisitResult::Stop;
    if (visitor.field(InterestEmitterParamKeys::ConstantEmit, getConstantEmit()))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace game::perception
