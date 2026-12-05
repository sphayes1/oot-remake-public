#include "game/param/ui/ImportantMenuActorParam.h"
#include "pp/ppParamVisitProfile.h"

namespace engine::actor { class GameParameterBase; }

namespace pp {
template <> struct ParamParent<game::ui::ImportantMenuActorParam> { using Type = engine::actor::GameParameterBase; };
extern template class ParamClassInfo<engine::actor::GameParameterBase>;
extern template class TypedParam<sead::SafeString>;
extern template class TypedParam<sead::Vector3f>;
}  // namespace pp

namespace game::ui {

namespace __attribute__((visibility("hidden"))) ImportantMenuActorParamKeys {
inline constexpr char InputUp[] = "InputUp";
inline constexpr char InputDown[] = "InputDown";
inline constexpr char InputLeft[] = "InputLeft";
inline constexpr char InputRight[] = "InputRight";
inline constexpr char DetailPosNoMedal[] = "DetailPosNoMedal";
inline constexpr char DetailPos[] = "DetailPos";
}  // namespace ImportantMenuActorParamKeys

namespace __attribute__((visibility("hidden"))) ImportantMenuActorParamDefaults {
extern const sead::SafeString InputUp;
extern const sead::SafeString InputDown;
extern const sead::SafeString InputLeft;
extern const sead::SafeString InputRight;
extern const sead::Vector3f DetailPosNoMedal;
extern const sead::Vector3f DetailPos;
}  // namespace ImportantMenuActorParamDefaults

pp::VisitResult ImportantMenuActorParam::vfn_18(pp::ParamVisitor& visitor) {
#define VISIT_FIELD(Owner, Key, Index) \
    if (PP_PARAM_EXPECT_INDEXED_STOP(Index, visitor.field<Owner>(this, ImportantMenuActorParamKeys::Key, m##Key, &ImportantMenuActorParam::m##Key##Override, \
                             Index, ImportantMenuActorParamDefaults::Key))) \
        return pp::VisitResult::Stop

    VISIT_FIELD(ImportantMenuActorParam, InputUp, 0);
    VISIT_FIELD(ImportantMenuActorParam, InputDown, 1);
    VISIT_FIELD(ImportantMenuActorParam, InputLeft, 2);
    VISIT_FIELD(ImportantMenuActorParam, InputRight, 3);
    VISIT_FIELD(ImportantMenuActorParam, DetailPosNoMedal, 4);
    VISIT_FIELD(ImportantMenuActorParam, DetailPos, 5);

#undef VISIT_FIELD
    return pp::VisitResult::Continue;
}

}  // namespace game::ui
