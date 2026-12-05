#include "game/param/event/ShowItemReplaceEventParamElement.h"
#include "pp/ppParamVisitProfile.h"

namespace pp {
template <> struct ParamParent<game::event::ShowItemReplaceEventParamElement> { using Type = pp::TypedParamBase; };
extern template class ParamClassInfo<pp::TypedParamBase>;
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

namespace __attribute__((visibility("hidden"))) ShowItemReplaceEventParamElementDefaults {
extern const sead::SafeString EventName;
extern const ShowItemReplaceEventParamElementShowItemTypeValue ShowItemType;
extern const ShowItemReplaceEventParamElementBottleTypeValue BottleType;
extern const bool UseInvalidCondition;  // retail default: false (@ 0x83f1eb60)
extern const sead::SafeString InvalidGameData;
extern const unsigned int InvalidGameDataHash;  // retail default: 0u (@ 0x83f1eb64)
extern const bool UseBeforehandLoadCondition;  // retail default: false (@ 0x83f1eb68)
extern const sead::SafeString BeforehandLoadGameData;
extern const unsigned int BeforehandLoadGameDataHash;  // retail default: 0u (@ 0x83f1eb6c)
}  // namespace ShowItemReplaceEventParamElementDefaults

pp::VisitResult ShowItemReplaceEventParamElement::vfn_18(pp::ParamVisitor& visitor) {
#define VISIT_FIELD(Owner, Key, Index) \
    if (PP_PARAM_EXPECT_INDEXED_STOP(Index, visitor.field<Owner>(this, ShowItemReplaceEventParamElementKeys::Key, m##Key, &ShowItemReplaceEventParamElement::m##Key##Override, \
                             Index, ShowItemReplaceEventParamElementDefaults::Key))) \
        return pp::VisitResult::Stop

    VISIT_FIELD(ShowItemReplaceEventParamElement, EventName, 0);
    VISIT_FIELD(ShowItemReplaceEventParamElement, ShowItemType, 1);
    VISIT_FIELD(ShowItemReplaceEventParamElement, BottleType, 2);
    VISIT_FIELD(ShowItemReplaceEventParamElement, UseInvalidCondition, 3);
    VISIT_FIELD(ShowItemReplaceEventParamElement, InvalidGameData, 4);
    VISIT_FIELD(ShowItemReplaceEventParamElement, InvalidGameDataHash, 5);
    VISIT_FIELD(ShowItemReplaceEventParamElement, UseBeforehandLoadCondition, 6);
    VISIT_FIELD(ShowItemReplaceEventParamElement, BeforehandLoadGameData, 7);
    VISIT_FIELD(ShowItemReplaceEventParamElement, BeforehandLoadGameDataHash, 8);

#undef VISIT_FIELD
    return pp::VisitResult::Continue;
}

}  // namespace game::event
