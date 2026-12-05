#include "game/param/autoplace/PlaceObj.h"
#include "pp/ppParamVisitProfile.h"

namespace pp {
template <> struct ParamParent<game::autoplace::PlaceObj> { using Type = pp::TypedParamBase; };
extern template class ParamClassInfo<pp::TypedParamBase>;
extern template class TypedParam<float>;
extern template class TypedParam<sead::SafeString>;
extern template __attribute__((visibility("hidden"))) const TypeInfo* typeOf<game::autoplace::PlaceObj>();
}  // namespace pp

namespace game::autoplace {

namespace __attribute__((visibility("hidden"))) PlaceObjKeys {
inline constexpr char ActorParamPath[] = "ActorParamPath";
inline constexpr char PrefabPath[] = "PrefabPath";
inline constexpr char PrefabName[] = "PrefabName";
inline constexpr char PlaceRadius[] = "PlaceRadius";
}  // namespace PlaceObjKeys

namespace __attribute__((visibility("hidden"))) PlaceObjDefaults {
extern const sead::SafeString ActorParamPath;
extern const sead::SafeString PrefabPath;
extern const sead::SafeString PrefabName;
extern const float PlaceRadius;  // retail default: 0.0f (@ 0x83f0e460)
}  // namespace PlaceObjDefaults

pp::VisitResult PlaceObj::vfn_18(pp::ParamVisitor& visitor) {
#define VISIT_FIELD(Owner, Key, Index) \
    if (PP_PARAM_EXPECT_INDEXED_STOP(Index, visitor.field<Owner>(this, PlaceObjKeys::Key, m##Key, &PlaceObj::m##Key##Override, \
                             Index, PlaceObjDefaults::Key))) \
        return pp::VisitResult::Stop

    VISIT_FIELD(PlaceObj, ActorParamPath, 0);
    VISIT_FIELD(PlaceObj, PrefabPath, 1);
    VISIT_FIELD(PlaceObj, PrefabName, 2);
    VISIT_FIELD(PlaceObj, PlaceRadius, 3);

#undef VISIT_FIELD
    return pp::VisitResult::Continue;
}

}  // namespace game::autoplace
