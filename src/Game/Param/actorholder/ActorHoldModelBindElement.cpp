#include "game/param/actorholder/ActorHoldModelBindElement.h"
#include "pp/ppParamVisitProfile.h"

namespace pp {
template <> struct ParamParent<game::actorholder::ActorHoldModelBindElement> { using Type = pp::TypedParamBase; };
extern template class ParamClassInfo<pp::TypedParamBase>;
extern template class TypedParam<sead::SafeString>;
extern template class TypedParam<sead::Vector3f>;
extern template class TypedParam<unsigned int>;
}  // namespace pp

namespace game::actorholder {

namespace __attribute__((visibility("hidden"))) ActorHoldModelBindElementKeys {
inline constexpr char BoneName[] = "BoneName";
inline constexpr char TransOffset[] = "TransOffset";
inline constexpr char RotOffset[] = "RotOffset";
inline constexpr char ModelBindType[] = "ModelBindType";
}  // namespace ActorHoldModelBindElementKeys

namespace __attribute__((visibility("hidden"))) ActorHoldModelBindElementDefaults {
extern const sead::SafeString BoneName;
extern const sead::Vector3f TransOffset;
extern const sead::Vector3f RotOffset;
extern const unsigned int ModelBindType;  // retail default: 0u (@ 0x83f10474)
}  // namespace ActorHoldModelBindElementDefaults

pp::VisitResult ActorHoldModelBindElement::vfn_18(pp::ParamVisitor& visitor) {
#define VISIT_FIELD(Owner, Key, Index) \
    if (PP_PARAM_EXPECT_INDEXED_STOP(Index, visitor.field<Owner>(this, ActorHoldModelBindElementKeys::Key, m##Key, &ActorHoldModelBindElement::m##Key##Override, \
                             Index, ActorHoldModelBindElementDefaults::Key))) \
        return pp::VisitResult::Stop

    VISIT_FIELD(ActorHoldModelBindElement, BoneName, 0);
    VISIT_FIELD(ActorHoldModelBindElement, TransOffset, 1);
    VISIT_FIELD(ActorHoldModelBindElement, RotOffset, 2);
    VISIT_FIELD(ActorHoldModelBindElement, ModelBindType, 3);

#undef VISIT_FIELD
    return pp::VisitResult::Continue;
}

}  // namespace game::actorholder
