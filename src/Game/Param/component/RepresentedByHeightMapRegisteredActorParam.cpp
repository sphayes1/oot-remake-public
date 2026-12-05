#include "game/param/component/RepresentedByHeightMapRegisteredActorParam.h"
#include "pp/ppParamVisitProfile.h"

namespace pp {
template <> struct ParamParent<game::component::RepresentedByHeightMapRegisteredActorParam> { using Type = pp::TypedParamBase; };
extern template class ParamClassInfo<pp::TypedParamBase>;
extern template class TypedParam<float>;
extern template class TypedParam<sead::SafeString>;
extern template __attribute__((visibility("hidden"))) const TypeInfo* typeOf<game::component::RepresentedByHeightMapRegisteredActorParam>();
}  // namespace pp

namespace game::component {

namespace __attribute__((visibility("hidden"))) RepresentedByHeightMapRegisteredActorParamKeys {
inline constexpr char ActorName[] = "ActorName";
inline constexpr char TextureName[] = "TextureName";
inline constexpr char HeightScale[] = "HeightScale";
inline constexpr char BaseWidth[] = "BaseWidth";
}  // namespace RepresentedByHeightMapRegisteredActorParamKeys

namespace __attribute__((visibility("hidden"))) RepresentedByHeightMapRegisteredActorParamDefaults {
extern const sead::SafeString ActorName;
extern const sead::SafeString TextureName;
extern const float HeightScale;  // retail default: 1.0f (@ 0x83f170d0)
extern const float BaseWidth;  // retail default: 3.0f (@ 0x83f170d4)
}  // namespace RepresentedByHeightMapRegisteredActorParamDefaults

pp::VisitResult RepresentedByHeightMapRegisteredActorParam::vfn_18(pp::ParamVisitor& visitor) {
#define VISIT_FIELD(Owner, Key, Index) \
    if (PP_PARAM_EXPECT_INDEXED_STOP(Index, visitor.field<Owner>(this, RepresentedByHeightMapRegisteredActorParamKeys::Key, m##Key, &RepresentedByHeightMapRegisteredActorParam::m##Key##Override, \
                             Index, RepresentedByHeightMapRegisteredActorParamDefaults::Key))) \
        return pp::VisitResult::Stop

    VISIT_FIELD(RepresentedByHeightMapRegisteredActorParam, ActorName, 0);
    VISIT_FIELD(RepresentedByHeightMapRegisteredActorParam, TextureName, 1);
    VISIT_FIELD(RepresentedByHeightMapRegisteredActorParam, HeightScale, 2);
    VISIT_FIELD(RepresentedByHeightMapRegisteredActorParam, BaseWidth, 3);

#undef VISIT_FIELD
    return pp::VisitResult::Continue;
}

}  // namespace game::component
