#include "game/param/ocarina/ReplaceEventParam.h"

namespace engine::actor { class GameParameterBase; }

namespace pp {
template <> struct ParamParent<game::ocarina::ReplaceEventParam> { using Type = engine::actor::GameParameterBase; };
extern template class ParamClassInfo<engine::actor::GameParameterBase>;
extern template class TypedParam<bool>;
extern template class TypedParam<sead::SafeString>;
extern template class TypedParam<unsigned int>;
}  // namespace pp

namespace game::ocarina {

namespace __attribute__((visibility("hidden"))) ReplaceEventParamKeys {
inline constexpr char IsUseBlackBoardEventName[] = "IsUseBlackBoardEventName";
inline constexpr char EventName[] = "EventName";
inline constexpr char EventNameForReplaceEvent[] = "EventNameForReplaceEvent";
inline constexpr char EventNameBlackBoardKey[] = "EventNameBlackBoardKey";
inline constexpr char UseInvalidCondition[] = "UseInvalidCondition";
inline constexpr char InvalidGameData[] = "InvalidGameData";
inline constexpr char InvalidGameDataHash[] = "InvalidGameDataHash";
inline constexpr char ForceRequestBeforehandLoadEvent[] = "ForceRequestBeforehandLoadEvent";
}  // namespace ReplaceEventParamKeys

namespace __attribute__((visibility("hidden"))) ReplaceEventParamDefaults {
extern const bool IsUseBlackBoardEventName;  // retail default: false (@ 0x83f255bc)
extern const sead::SafeString EventName;
extern const sead::SafeString EventNameForReplaceEvent;
extern const sead::SafeString EventNameBlackBoardKey;
extern const bool UseInvalidCondition;  // retail default: false (@ 0x83f255bd)
extern const sead::SafeString InvalidGameData;
extern const unsigned int InvalidGameDataHash;  // retail default: 0u (@ 0x83f255c0)
extern const bool ForceRequestBeforehandLoadEvent;  // retail default: false (@ 0x83f255c4)
}  // namespace ReplaceEventParamDefaults

pp::VisitResult ReplaceEventParam::vfn_18(pp::ParamVisitor& visitor) {
#define VISIT_FIELD(Owner, Key, Index) \
    if (PP_PARAM_EXPECT_STOP(visitor.field<Owner>(this, ReplaceEventParamKeys::Key, m##Key, &ReplaceEventParam::m##Key##Override, \
                             Index, ReplaceEventParamDefaults::Key))) \
        return pp::VisitResult::Stop

    VISIT_FIELD(ReplaceEventParam, IsUseBlackBoardEventName, 0);
    VISIT_FIELD(ReplaceEventParam, EventName, 1);
    VISIT_FIELD(ReplaceEventParam, EventNameForReplaceEvent, 2);
    VISIT_FIELD(ReplaceEventParam, EventNameBlackBoardKey, 3);
    VISIT_FIELD(ReplaceEventParam, UseInvalidCondition, 4);
    VISIT_FIELD(ReplaceEventParam, InvalidGameData, 5);
    VISIT_FIELD(ReplaceEventParam, InvalidGameDataHash, 6);
    VISIT_FIELD(ReplaceEventParam, ForceRequestBeforehandLoadEvent, 7);

#undef VISIT_FIELD
    return pp::VisitResult::Continue;
}

}  // namespace game::ocarina
