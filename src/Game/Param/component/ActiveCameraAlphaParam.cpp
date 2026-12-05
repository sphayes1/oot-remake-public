#include "game/param/component/ActiveCameraAlphaParam.h"
#include "pp/ppParamVisitProfile.h"

namespace pp {
template <> struct ParamParent<game::component::ActiveCameraAlphaParam> { using Type = pp::TypedParamBase; };
extern template class ParamClassInfo<pp::TypedParamBase>;
extern template class TypedParam<bool>;
extern template class TypedParam<float>;
extern template class TypedParam<game::component::ActiveCameraAlphaParamAlphaControlTypeValue>;
}  // namespace pp

namespace game::component {

namespace __attribute__((visibility("hidden"))) ActiveCameraAlphaParamKeys {
inline constexpr char Enable[] = "Enable";
inline constexpr char AlphaControlType[] = "AlphaControlType";
inline constexpr char Alpha[] = "Alpha";
inline constexpr char AlphaFadeOutFrame[] = "AlphaFadeOutFrame";
inline constexpr char IsMaterialSpecified[] = "IsMaterialSpecified";
inline constexpr char IsEnableAreaAlpha[] = "IsEnableAreaAlpha";
}  // namespace ActiveCameraAlphaParamKeys

namespace __attribute__((visibility("hidden"))) ActiveCameraAlphaParamDefaults {
extern const bool Enable;  // retail default: true (@ 0x83f14b59)
extern const ActiveCameraAlphaParamAlphaControlTypeValue AlphaControlType;
extern const float Alpha;  // retail default: 0.25f (@ 0x83f14b60)
extern const float AlphaFadeOutFrame;  // retail default: 6.0f (@ 0x83f14b64)
extern const bool IsMaterialSpecified;  // retail default: false (@ 0x83f14b68)
extern const bool IsEnableAreaAlpha;  // retail default: false (@ 0x83f14b69)
}  // namespace ActiveCameraAlphaParamDefaults

pp::VisitResult ActiveCameraAlphaParam::vfn_18(pp::ParamVisitor& visitor) {
#define VISIT_FIELD(Owner, Key, Index) \
    if (PP_PARAM_EXPECT_INDEXED_STOP(Index, visitor.field<Owner>(this, ActiveCameraAlphaParamKeys::Key, m##Key, &ActiveCameraAlphaParam::m##Key##Override, \
                             Index, ActiveCameraAlphaParamDefaults::Key))) \
        return pp::VisitResult::Stop

    VISIT_FIELD(ActiveCameraAlphaParam, Enable, 0);
    VISIT_FIELD(ActiveCameraAlphaParam, AlphaControlType, 1);
    VISIT_FIELD(ActiveCameraAlphaParam, Alpha, 2);
    VISIT_FIELD(ActiveCameraAlphaParam, AlphaFadeOutFrame, 3);
    VISIT_FIELD(ActiveCameraAlphaParam, IsMaterialSpecified, 5);
    VISIT_FIELD(ActiveCameraAlphaParam, IsEnableAreaAlpha, 7);

#undef VISIT_FIELD
    return pp::VisitResult::Continue;
}

}  // namespace game::component
