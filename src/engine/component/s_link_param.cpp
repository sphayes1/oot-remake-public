#include "engine/component/SLinkParam.h"
#include "pp/ppGuardedParamType.h"

namespace pp {
template <> struct ParamParent<engine::component::SLinkParam> { using Type = pp::TypedParamBase; };
extern template class ParamClassInfo<pp::TypedParamBase>;
extern template class TypedParam<bool>;
extern template class TypedParam<float>;
extern template class TypedParam<sead::SafeString>;
}  // namespace pp

namespace engine::component {

namespace __attribute__((visibility("hidden"))) SLinkParamKeys {
inline constexpr char UserName[] = "UserName";
inline constexpr char IsNotifyErrorIfNotFoundXLink[] = "IsNotifyErrorIfNotFoundXLink";
inline constexpr char WaitDeleteSeconds[] = "WaitDeleteSeconds";
}  // namespace SLinkParamKeys

namespace __attribute__((visibility("hidden"))) SLinkParamDefaults {
extern const sead::SafeString UserName;
extern const bool IsNotifyErrorIfNotFoundXLink;
extern const float WaitDeleteSeconds;
}  // namespace SLinkParamDefaults

pp::VisitResult SLinkParam::registerFields(pp::ParamVisitor& visitor) {
    using Self = SLinkParam;
    using pp::visitRegisteredField;
    namespace keys = SLinkParamKeys;
    namespace defaults = SLinkParamDefaults;

    if (visitRegisteredField<Self, true>(
            visitor, this, keys::UserName, mUserName, &Self::mUserNameOverride,
            0, defaults::UserName)) [[unlikely]]
        return pp::VisitResult::Stop;
    if (visitRegisteredField<Self>(
            visitor, this, keys::IsNotifyErrorIfNotFoundXLink, mIsNotifyErrorIfNotFoundXLink, &Self::mIsNotifyErrorIfNotFoundXLinkOverride,
            1, defaults::IsNotifyErrorIfNotFoundXLink)) [[unlikely]]
        return pp::VisitResult::Stop;
    if (visitRegisteredField<Self>(
            visitor, this, keys::WaitDeleteSeconds, mWaitDeleteSeconds, &Self::mWaitDeleteSecondsOverride,
            2, defaults::WaitDeleteSeconds)) [[unlikely]]
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace engine::component
