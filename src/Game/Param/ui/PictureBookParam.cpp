#include "game/param/ui/PictureBookParam.h"

namespace engine::actor { class GameParameterBase; }

namespace pp {
template <> struct ParamParent<game::ui::PictureBookParam> { using Type = engine::actor::GameParameterBase; };
extern template class ParamClassInfo<engine::actor::GameParameterBase>;
extern template class TypedParam<bool>;
extern template class TypedParam<float>;
extern template class TypedParam<int>;
extern template class TypedParam<sead::SafeString>;
}  // namespace pp

namespace game::ui {

namespace __attribute__((visibility("hidden"))) PictureBookParamKeys {
inline constexpr char ActorNameShort[] = "ActorNameShort";
inline constexpr char NaviHintNum[] = "NaviHintNum";
inline constexpr char HasTimeTrial[] = "HasTimeTrial";
inline constexpr char TimeLimitFrame[] = "TimeLimitFrame";
inline constexpr char IsBattleWithMultiple[] = "IsBattleWithMultiple";
inline constexpr char ActorNameForMultiple[] = "ActorNameForMultiple";
}  // namespace PictureBookParamKeys

namespace __attribute__((visibility("hidden"))) PictureBookParamDefaults {
extern const sead::SafeString ActorNameShort;
extern const int NaviHintNum;  // retail default: 1 (@ 0x83f3396c)
extern const bool HasTimeTrial;  // retail default: false (@ 0x83f33970)
extern const float TimeLimitFrame;  // retail default: 18000.0f (@ 0x83f33974)
extern const bool IsBattleWithMultiple;  // retail default: false (@ 0x83f33978)
extern const sead::SafeString ActorNameForMultiple;
}  // namespace PictureBookParamDefaults

pp::VisitResult PictureBookParam::vfn_18(pp::ParamVisitor& visitor) {
    if (visitBase(visitor) == pp::VisitResult::Stop) [[likely]]
        return pp::VisitResult::Stop;

#define VISIT_FIELD(Owner, Key, Index) \
    if (visitor.field<Owner>(this, PictureBookParamKeys::Key, m##Key, &PictureBookParam::m##Key##Override, \
                             Index, PictureBookParamDefaults::Key)) \
        return pp::VisitResult::Stop

    VISIT_FIELD(PictureBookParam, ActorNameShort, 0);
    VISIT_FIELD(PictureBookParam, NaviHintNum, 3);
    VISIT_FIELD(PictureBookParam, HasTimeTrial, 4);
    VISIT_FIELD(PictureBookParam, TimeLimitFrame, 5);
    VISIT_FIELD(PictureBookParam, IsBattleWithMultiple, 6);
    VISIT_FIELD(PictureBookParam, ActorNameForMultiple, 7);

#undef VISIT_FIELD
    return pp::VisitResult::Continue;
}

}  // namespace game::ui
