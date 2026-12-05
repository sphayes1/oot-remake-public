#include "game/param/insect/ObjFairyParam.h"
#include "pp/ppParamVisitProfile.h"

namespace engine::actor { class GameParameterBase; }

namespace pp {
template <> struct ParamParent<game::insect::ObjFairyParam> { using Type = engine::actor::GameParameterBase; };
extern template class ParamClassInfo<engine::actor::GameParameterBase>;
extern template class TypedParam<float>;
extern template __attribute__((visibility("hidden"))) const TypeInfo* typeOf<game::insect::ObjFairyParam>();
}  // namespace pp

namespace game::insect {

namespace __attribute__((visibility("hidden"))) ObjFairyParamKeys {
inline constexpr char HeightMaxChild[] = "HeightMaxChild";
inline constexpr char HeightMinChild[] = "HeightMinChild";
inline constexpr char HeightMaxAdult[] = "HeightMaxAdult";
inline constexpr char HeightMinAdult[] = "HeightMinAdult";
}  // namespace ObjFairyParamKeys

namespace __attribute__((visibility("hidden"))) ObjFairyParamDefaults {
extern const float HeightMaxChild;  // retail default: 0.0f (@ 0x83f24584)
extern const float HeightMinChild;  // retail default: 0.0f (@ 0x83f24588)
extern const float HeightMaxAdult;  // retail default: 0.0f (@ 0x83f2458c)
extern const float HeightMinAdult;  // retail default: 0.0f (@ 0x83f24590)
}  // namespace ObjFairyParamDefaults

pp::VisitResult ObjFairyParam::vfn_18(pp::ParamVisitor& visitor) {
#define VISIT_FIELD(Owner, Key, Index) \
    if (PP_PARAM_EXPECT_INDEXED_STOP(Index, visitor.field<Owner>(this, ObjFairyParamKeys::Key, m##Key, &ObjFairyParam::m##Key##Override, \
                             Index, ObjFairyParamDefaults::Key))) \
        return pp::VisitResult::Stop

    VISIT_FIELD(ObjFairyParam, HeightMaxChild, 0);
    VISIT_FIELD(ObjFairyParam, HeightMinChild, 1);
    VISIT_FIELD(ObjFairyParam, HeightMaxAdult, 2);
    VISIT_FIELD(ObjFairyParam, HeightMinAdult, 3);

#undef VISIT_FIELD
    return pp::VisitResult::Continue;
}

}  // namespace game::insect
