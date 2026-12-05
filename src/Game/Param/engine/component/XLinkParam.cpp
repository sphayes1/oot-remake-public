#include "game/param/engine/component/XLinkParam.h"

namespace pp {
template <> struct ParamParent<engine::component::XLinkParam> { using Type = pp::TypedParamBase; };
extern template class ParamClassInfo<pp::TypedParamBase>;
extern template class TypedParam<bool>;
extern template class TypedParam<sead::SafeString>;
}  // namespace pp

namespace engine::component {

namespace __attribute__((visibility("hidden"))) XLinkParamKeys {
inline constexpr char PropertyTableListRef[] = "PropertyTableListRef";
inline constexpr char IsEnabledFollowActor[] = "IsEnabledFollowActor";
inline constexpr char IsXLinkForceCalcOnLOD[] = "IsXLinkForceCalcOnLOD";
inline constexpr char IsSkipUpdateProperty[] = "IsSkipUpdateProperty";
}  // namespace XLinkParamKeys

namespace __attribute__((visibility("hidden"))) XLinkParamDefaults {
extern const sead::SafeString PropertyTableListRef;
extern const bool IsEnabledFollowActor;  // retail default: true (@ 0x83f90eb8)
extern const bool IsXLinkForceCalcOnLOD;  // retail default: false (@ 0x83f90eb9)
extern const bool IsSkipUpdateProperty;  // retail default: false (@ 0x83f90eba)
}  // namespace XLinkParamDefaults

pp::VisitResult XLinkParam::vfn_18(pp::ParamVisitor& visitor) {
#define VISIT_FIELD(Owner, Key, Index) \
    if (PP_PARAM_EXPECT_STOP(visitor.field<Owner>(this, XLinkParamKeys::Key, m##Key, &XLinkParam::m##Key##Override, \
                             Index, XLinkParamDefaults::Key))) \
        return pp::VisitResult::Stop

    VISIT_FIELD(XLinkParam, PropertyTableListRef, 0);
    VISIT_FIELD(XLinkParam, IsEnabledFollowActor, 1);
    VISIT_FIELD(XLinkParam, IsXLinkForceCalcOnLOD, 2);
    VISIT_FIELD(XLinkParam, IsSkipUpdateProperty, 3);

#undef VISIT_FIELD
    return pp::VisitResult::Continue;
}

}  // namespace engine::component
