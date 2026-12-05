#include "game/param/bake/SceneExtraSubareaInfo.h"
#include "pp/ppParamVisitProfile.h"

namespace pp {
template <> struct ParamParent<game::bake::SceneExtraSubareaInfo> { using Type = pp::TypedParamBase; };
extern template class ParamClassInfo<pp::TypedParamBase>;
extern template class TypedParam<float>;
extern template class TypedParam<int>;
extern template class TypedParam<sead::SafeString>;
}  // namespace pp

namespace game::bake {

namespace __attribute__((visibility("hidden"))) SceneExtraSubareaInfoKeys {
inline constexpr char X[] = "X";
inline constexpr char Z[] = "Z";
inline constexpr char Name[] = "Name";
inline constexpr char LoadDistance[] = "LoadDistance";
}  // namespace SceneExtraSubareaInfoKeys

namespace __attribute__((visibility("hidden"))) SceneExtraSubareaInfoDefaults {
extern const int X;  // retail default: 0 (@ 0x83f146f8)
extern const int Z;  // retail default: 0 (@ 0x83f146fc)
extern const sead::SafeString Name;
extern const float LoadDistance;  // retail default: 0.0f (@ 0x83f14700)
}  // namespace SceneExtraSubareaInfoDefaults

pp::VisitResult SceneExtraSubareaInfo::vfn_18(pp::ParamVisitor& visitor) {
#define VISIT_FIELD(Owner, Key, Index) \
    if (PP_PARAM_EXPECT_INDEXED_STOP(Index, visitor.field<Owner>(this, SceneExtraSubareaInfoKeys::Key, m##Key, &SceneExtraSubareaInfo::m##Key##Override, \
                             Index, SceneExtraSubareaInfoDefaults::Key))) \
        return pp::VisitResult::Stop

    VISIT_FIELD(SceneExtraSubareaInfo, X, 0);
    VISIT_FIELD(SceneExtraSubareaInfo, Z, 1);
    VISIT_FIELD(SceneExtraSubareaInfo, Name, 2);
    VISIT_FIELD(SceneExtraSubareaInfo, LoadDistance, 3);

#undef VISIT_FIELD
    return pp::VisitResult::Continue;
}

}  // namespace game::bake
