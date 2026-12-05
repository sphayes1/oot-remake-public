#include "game/param/event/ShowItemReplaceEventParamElement.h"

namespace pp {
extern template class TypedParam<bool>;
extern template class TypedParam<game::event::ShowItemReplaceEventParamElementBottleTypeValue>;
extern template class TypedParam<game::event::ShowItemReplaceEventParamElementShowItemTypeValue>;
extern template class TypedParam<sead::SafeString>;
extern template class TypedParam<unsigned int>;
}  // namespace pp

namespace game::event {

namespace __attribute__((visibility("hidden"))) ShowItemReplaceEventParamElementKeys {
inline constexpr char EventName[] = "EventName";
inline constexpr char ShowItemType[] = "ShowItemType";
inline constexpr char BottleType[] = "BottleType";
inline constexpr char UseInvalidCondition[] = "UseInvalidCondition";
inline constexpr char InvalidGameData[] = "InvalidGameData";
inline constexpr char InvalidGameDataHash[] = "InvalidGameDataHash";
inline constexpr char UseBeforehandLoadCondition[] = "UseBeforehandLoadCondition";
inline constexpr char BeforehandLoadGameData[] = "BeforehandLoadGameData";
inline constexpr char BeforehandLoadGameDataHash[] = "BeforehandLoadGameDataHash";
}  // namespace ShowItemReplaceEventParamElementKeys

pp::VisitResult ShowItemReplaceEventParamElement::vfn_19(pp::ValueVisitor& visitor) {
    if (visitor.field(ShowItemReplaceEventParamElementKeys::EventName, getEventName())) [[likely]]
        return pp::VisitResult::Stop;
    if (visitor.field(ShowItemReplaceEventParamElementKeys::ShowItemType, getShowItemType()))
        return pp::VisitResult::Stop;
    if (visitor.field(ShowItemReplaceEventParamElementKeys::BottleType, getBottleType()))
        return pp::VisitResult::Stop;
    if (visitor.field(ShowItemReplaceEventParamElementKeys::UseInvalidCondition, getUseInvalidCondition()))
        return pp::VisitResult::Stop;
    if (visitor.field(ShowItemReplaceEventParamElementKeys::InvalidGameData, getInvalidGameData()))
        return pp::VisitResult::Stop;
    if (visitor.field(ShowItemReplaceEventParamElementKeys::InvalidGameDataHash, getInvalidGameDataHash()))
        return pp::VisitResult::Stop;
    if (visitor.field(ShowItemReplaceEventParamElementKeys::UseBeforehandLoadCondition, getUseBeforehandLoadCondition()))
        return pp::VisitResult::Stop;
    if (visitor.field(ShowItemReplaceEventParamElementKeys::BeforehandLoadGameData, getBeforehandLoadGameData()))
        return pp::VisitResult::Stop;
    if (visitor.field(ShowItemReplaceEventParamElementKeys::BeforehandLoadGameDataHash, getBeforehandLoadGameDataHash()))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace game::event
