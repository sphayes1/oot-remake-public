#include "game/param/component/BlackboardParamUIntBase.h"

namespace pp {
extern template class TypedParam<sead::SafeString>;
extern template class TypedParam<unsigned int>;
}  // namespace pp

namespace engine::component {

namespace __attribute__((visibility("hidden"))) BlackboardParamUIntBaseKeys {
inline constexpr char EnumClassName[] = "EnumClassName";
inline constexpr char InitVal[] = "InitVal";
}  // namespace BlackboardParamUIntBaseKeys

pp::VisitResult BlackboardParamUIntBase::vfn_19(pp::ValueVisitor& visitor) {
    if (visitBase(visitor) == pp::VisitResult::Stop) [[likely]]
        return pp::VisitResult::Stop;

    if (visitor.field(BlackboardParamUIntBaseKeys::EnumClassName, getEnumClassName()))
        return pp::VisitResult::Stop;
    if (visitor.field(BlackboardParamUIntBaseKeys::InitVal, getInitVal()))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace engine::component
