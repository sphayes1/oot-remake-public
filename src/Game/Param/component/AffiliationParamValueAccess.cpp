#include "game/param/component/AffiliationParamValueAccess.h"

namespace game::component::AffiliationParamValueAccess { class AffiliationParamDefaultAffiliationValue; }

namespace pp {
extern template class TypedParam<game::component::AffiliationParamValueAccess::AffiliationParamDefaultAffiliationValue>;
}  // namespace pp

namespace game::component {

namespace __attribute__((visibility("hidden"))) AffiliationParamKeys {
inline constexpr char DefaultAffiliation[] = "DefaultAffiliation";
}  // namespace AffiliationParamKeys

namespace [[gnu::visibility("hidden")]] AffiliationParamValueAccess {
pp::VisitResult visitBase(AffiliationParam& owner, pp::ValueVisitor& visitor);
AffiliationParamDefaultAffiliationValue& getDefaultAffiliation(AffiliationParam& owner);
}  // namespace AffiliationParamValueAccess

pp::VisitResult visitValues(AffiliationParam& owner, pp::ValueVisitor& visitor) {
    if (AffiliationParamValueAccess::visitBase(owner, visitor) == pp::VisitResult::Stop)
        return pp::VisitResult::Stop;

    if (visitor.field(AffiliationParamKeys::DefaultAffiliation, AffiliationParamValueAccess::getDefaultAffiliation(owner)))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace game::component
