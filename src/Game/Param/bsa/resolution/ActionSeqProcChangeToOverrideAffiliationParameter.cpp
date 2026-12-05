#include "game/param/bsa/ActionSeqProcChangeToOverrideAffiliationParameter.h"

namespace pp {
extern template class TypedParam<bool>;
extern template class TypedParam<sead::SafeString>;
}  // namespace pp

namespace game::bsa {

namespace __attribute__((visibility("hidden"))) ActionSeqProcChangeToOverrideAffiliationParameterKeys {
inline constexpr char IsEnable[] = "IsEnable";
inline constexpr char Key[] = "Key";
}  // namespace ActionSeqProcChangeToOverrideAffiliationParameterKeys

pp::VisitResult ActionSeqProcChangeToOverrideAffiliationParameter::vfn_19(pp::ValueVisitor& visitor) {
    if (visitBase(visitor) == pp::VisitResult::Stop) [[likely]]
        return pp::VisitResult::Stop;

    if (visitor.field(ActionSeqProcChangeToOverrideAffiliationParameterKeys::IsEnable, getIsEnable()))
        return pp::VisitResult::Stop;
    if (visitor.field(ActionSeqProcChangeToOverrideAffiliationParameterKeys::Key, getKey()))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace game::bsa
