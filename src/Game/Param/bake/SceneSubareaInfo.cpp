#include "game/param/bake/SceneSubareaInfo.h"
#include "pp/ppParamVisitProfile.h"

namespace pp {
template <> struct ParamParent<game::bake::SceneSubareaInfo> { using Type = pp::TypedParamBase; };
extern template class ParamClassInfo<pp::TypedParamBase>;
extern template class TypedParam<float>;
extern template class TypedParam<int>;
}  // namespace pp

namespace game::bake {

namespace __attribute__((visibility("hidden"))) SceneSubareaInfoKeys {
inline constexpr char X[] = "X";
inline constexpr char Z[] = "Z";
inline constexpr char LoadDistance[] = "LoadDistance";
}  // namespace SceneSubareaInfoKeys

namespace __attribute__((visibility("hidden"))) SceneSubareaInfoDefaults {
extern const int X;  // retail default: 0 (@ 0x83f14704)
extern const int Z;  // retail default: 0 (@ 0x83f14708)
extern const float LoadDistance;  // retail default: 0.0f (@ 0x83f1470c)
}  // namespace SceneSubareaInfoDefaults

pp::VisitResult SceneSubareaInfo::vfn_18(pp::ParamVisitor& visitor) {
#define VISIT_FIELD(Owner, Key, Index) \
    if (PP_PARAM_EXPECT_INDEXED_STOP(Index, visitor.field<Owner>(this, SceneSubareaInfoKeys::Key, m##Key, &SceneSubareaInfo::m##Key##Override, \
                             Index, SceneSubareaInfoDefaults::Key))) \
        return pp::VisitResult::Stop

    VISIT_FIELD(SceneSubareaInfo, X, 0);
    VISIT_FIELD(SceneSubareaInfo, Z, 1);
    VISIT_FIELD(SceneSubareaInfo, LoadDistance, 2);

#undef VISIT_FIELD
    return pp::VisitResult::Continue;
}

}  // namespace game::bake
