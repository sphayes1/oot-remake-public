#include "game/player/damageRecoveryFields.h"

namespace pp {
template <> struct ParamParent<game::bsa::ActionSeq_SimpleReturnFromDamage> {
    using Type = game::bsa::ActionSeq_Simple;
};
extern template class ParamClassInfo<game::bsa::ActionSeq_Simple>;
extern template class TypedParam<bool>;
extern template class TypedParam<float>;
extern template class TypedParam<game::bsa::ActionSeq_SimpleReturnFromDamageForceSetResultValue>;
}  // namespace pp

namespace game::bsa {

namespace __attribute__((visibility("hidden"))) ActionSeq_SimpleReturnFromDamageKeys {
inline constexpr char UseTimeOut[] = "UseTimeOut";
inline constexpr char TimeOut[] = "TimeOut";
inline constexpr char IsForceSetResultUntilTimeOut[] = "IsForceSetResultUntilTimeOut";
inline constexpr char ForceSetResult[] = "ForceSetResult";
}  // namespace ActionSeq_SimpleReturnFromDamageKeys

namespace __attribute__((visibility("hidden"))) ActionSeq_SimpleReturnFromDamageDefaults {
inline constexpr bool UseTimeOut = false;
inline constexpr float TimeOut = 400.0f;
inline constexpr bool IsForceSetResultUntilTimeOut = false;
inline constexpr game::bsa::ActionSeq_SimpleReturnFromDamageForceSetResultValue ForceSetResult = static_cast<game::bsa::ActionSeq_SimpleReturnFromDamageForceSetResultValue>(0);
}  // namespace ActionSeq_SimpleReturnFromDamageDefaults

pp::VisitResult registerSimpleSequenceFields(ActionSeq_Simple& sequence, pp::ParamVisitor& visitor);

pp::VisitResult ActionSeq_SimpleReturnFromDamage::registerFields(pp::ParamVisitor& visitor) {
    namespace keys = ActionSeq_SimpleReturnFromDamageKeys;
    namespace defaults = ActionSeq_SimpleReturnFromDamageDefaults;
    using Owner = ActionSeq_SimpleReturnFromDamage;

    if (registerSimpleSequenceFields(*this, visitor) == pp::VisitResult::Stop) [[likely]]
        return pp::VisitResult::Stop;

    if (visitor.field<Owner>(this, keys::UseTimeOut, mUseTimeOut,
                             &Owner::mUseTimeOutOverride, 0, defaults::UseTimeOut))
        return pp::VisitResult::Stop;
    if (visitor.field<Owner>(this, keys::TimeOut, mTimeOut,
                             &Owner::mTimeOutOverride, 1, defaults::TimeOut))
        return pp::VisitResult::Stop;
    if (visitor.field<Owner>(this, keys::IsForceSetResultUntilTimeOut, mIsForceSetResultUntilTimeOut,
                             &Owner::mIsForceSetResultUntilTimeOutOverride, 2, defaults::IsForceSetResultUntilTimeOut))
        return pp::VisitResult::Stop;
    return visitor.field<Owner>(this, keys::ForceSetResult, mForceSetResult,
                             &Owner::mForceSetResultOverride, 3, defaults::ForceSetResult)
               ? pp::VisitResult::Stop : pp::VisitResult::Continue;
}

}  // namespace game::bsa
