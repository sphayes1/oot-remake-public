#include "game/param/attention/CheckAffiliation.h"

namespace pp {
template <> struct ParamParent<game::attention::CheckAffiliation> { using Type = pp::TypedParamBase; };
extern template class TypedParam<bool>;
extern template class TypedParam<game::attention::CheckAffiliationAffiliationTypeValue>;
extern template class ParamClassInfo<pp::TypedParamBase>;
}  // namespace pp

namespace game::attention {

namespace CheckAffiliationKeys {
__attribute__((visibility("hidden"))) inline constexpr char AffiliationType[] = "AffiliationType";
__attribute__((visibility("hidden"))) inline constexpr char IsNegation[] = "IsNegation";
}

namespace CheckAffiliationDefaults {
extern __attribute__((visibility("hidden"))) const CheckAffiliationAffiliationTypeValue AffiliationType;
extern __attribute__((visibility("hidden"))) const bool IsNegation;
}

pp::VisitResult CheckAffiliation::vfn_18(pp::ParamVisitor& visitor) {
    namespace keys = CheckAffiliationKeys;
    namespace defaults = CheckAffiliationDefaults;

    if (visitor.field<CheckAffiliation>(
                this, keys::AffiliationType, mAffiliationType,
                &CheckAffiliation::mAffiliationTypeOverride, 0, defaults::AffiliationType))
        return pp::VisitResult::Stop;
    return visitor.field<CheckAffiliation>(
                this, keys::IsNegation, mIsNegation,
                &CheckAffiliation::mIsNegationOverride, 1, defaults::IsNegation)
            ? pp::VisitResult::Stop : pp::VisitResult::Continue;
}

pp::VisitResult CheckAffiliation::vfn_19(pp::ValueVisitor& visitor) {
    namespace keys = CheckAffiliationKeys;

    if (visitor.field(keys::AffiliationType, getAffiliationType())) [[likely]]
        return pp::VisitResult::Stop;
    return visitor.field(keys::IsNegation, getIsNegation())
            ? pp::VisitResult::Stop : pp::VisitResult::Continue;
}

}  // namespace game::attention
