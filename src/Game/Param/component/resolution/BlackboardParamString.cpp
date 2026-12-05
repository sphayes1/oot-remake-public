#include "game/param/engine/component/BlackboardParamString.h"

namespace pp {
extern template class TypedParam<sead::SafeString>;
}  // namespace pp

namespace engine::component {

namespace __attribute__((visibility("hidden"))) BlackboardParamStringKeys {
inline constexpr char StringParamType[] = "StringParamType";
inline constexpr char InitValConverted[] = "InitValConverted";
}  // namespace BlackboardParamStringKeys

pp::VisitResult BlackboardParamString::vfn_19(pp::ValueVisitor& visitor) {
    if (visitBase(visitor) == pp::VisitResult::Stop)
        return pp::VisitResult::Stop;

    if (visitor.field(BlackboardParamStringKeys::StringParamType, getStringParamType()))
        return pp::VisitResult::Stop;
    if (visitor.field(BlackboardParamStringKeys::InitValConverted, getInitValConverted()))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace engine::component
