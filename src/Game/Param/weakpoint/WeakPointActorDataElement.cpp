#include "game/param/weakpoint/WeakPointActorDataElement.h"
#include "pp/ppParamVisitProfile.h"

namespace pp {
template <> struct ParamParent<game::weakpoint::WeakPointActorDataElement> { using Type = pp::TypedParamBase; };
extern template class ParamClassInfo<pp::TypedParamBase>;
extern template class TypedParam<bool>;
extern template class TypedParam<sead::SafeString>;
extern template class TypedParam<sead::Vector3f>;
extern template class TypedParam<unsigned int>;
}  // namespace pp

namespace game::weakpoint {

namespace __attribute__((visibility("hidden"))) WeakPointActorDataElementKeys {
inline constexpr char ActorPath[] = "ActorPath";
inline constexpr char AttachBone[] = "AttachBone";
inline constexpr char TransOffset[] = "TransOffset";
inline constexpr char RotOffset[] = "RotOffset";
inline constexpr char IsDefaultEnable[] = "IsDefaultEnable";
inline constexpr char IsEditModelBindSetting[] = "IsEditModelBindSetting";
inline constexpr char IsSetupModelBind[] = "IsSetupModelBind";
inline constexpr char ModelBindType[] = "ModelBindType";
}  // namespace WeakPointActorDataElementKeys

namespace __attribute__((visibility("hidden"))) WeakPointActorDataElementDefaults {
extern const sead::SafeString ActorPath;
extern const sead::SafeString AttachBone;
extern const sead::Vector3f TransOffset;
extern const sead::Vector3f RotOffset;
extern const bool IsDefaultEnable;  // retail default: true (@ 0x83f21b40)
extern const bool IsEditModelBindSetting;  // retail default: false (@ 0x83f21b41)
extern const bool IsSetupModelBind;  // retail default: true (@ 0x83f21b42)
extern const unsigned int ModelBindType;  // retail default: 0u (@ 0x83f21b44)
}  // namespace WeakPointActorDataElementDefaults

pp::VisitResult WeakPointActorDataElement::vfn_18(pp::ParamVisitor& visitor) {
#define VISIT_FIELD(Owner, Key, Index) \
    if (PP_PARAM_EXPECT_INDEXED_STOP(Index, visitor.field<Owner>(this, WeakPointActorDataElementKeys::Key, m##Key, &WeakPointActorDataElement::m##Key##Override, \
                             Index, WeakPointActorDataElementDefaults::Key))) \
        return pp::VisitResult::Stop

    VISIT_FIELD(WeakPointActorDataElement, ActorPath, 0);
    VISIT_FIELD(WeakPointActorDataElement, AttachBone, 1);
    VISIT_FIELD(WeakPointActorDataElement, TransOffset, 2);
    VISIT_FIELD(WeakPointActorDataElement, RotOffset, 3);
    VISIT_FIELD(WeakPointActorDataElement, IsDefaultEnable, 4);
    VISIT_FIELD(WeakPointActorDataElement, IsEditModelBindSetting, 5);
    VISIT_FIELD(WeakPointActorDataElement, IsSetupModelBind, 6);
    VISIT_FIELD(WeakPointActorDataElement, ModelBindType, 7);

#undef VISIT_FIELD
    return pp::VisitResult::Continue;
}

}  // namespace game::weakpoint
