#include "game/param/ocarina/ReplaceEventParam.h"

namespace pp {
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

pp::VisitResult ReplaceEventParam::vfn_19(pp::ValueVisitor& visitor) {
    if (visitBase(visitor) == pp::VisitResult::Stop)
        return pp::VisitResult::Stop;

    if (visitor.field(ReplaceEventParamKeys::IsUseBlackBoardEventName, getIsUseBlackBoardEventName()))
        return pp::VisitResult::Stop;
    if (visitor.field(ReplaceEventParamKeys::EventName, getEventName()))
        return pp::VisitResult::Stop;
    if (visitor.field(ReplaceEventParamKeys::EventNameForReplaceEvent, getEventNameForReplaceEvent())) [[likely]]
        return pp::VisitResult::Stop;
    if (visitor.field(ReplaceEventParamKeys::EventNameBlackBoardKey, getEventNameBlackBoardKey()))
        return pp::VisitResult::Stop;
    if (visitor.field(ReplaceEventParamKeys::UseInvalidCondition, getUseInvalidCondition()))
        return pp::VisitResult::Stop;
    if (visitor.field(ReplaceEventParamKeys::InvalidGameData, getInvalidGameData()))
        return pp::VisitResult::Stop;
    if (visitor.field(ReplaceEventParamKeys::InvalidGameDataHash, getInvalidGameDataHash()))
        return pp::VisitResult::Stop;
    if (visitor.field(ReplaceEventParamKeys::ForceRequestBeforehandLoadEvent, getForceRequestBeforehandLoadEvent()))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace game::ocarina
