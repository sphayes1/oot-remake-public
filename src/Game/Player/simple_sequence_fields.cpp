#include "game/player/simpleSequenceFields.h"

namespace pp {
template <> struct ParamParent<game::bsa::ActionSeq_Simple> {
    using Type = game::bsa::ActionSeqBase;
};
extern template class ParamClassInfo<game::bsa::ActionSeqBase>;
extern template class TypedParam<bool>;
extern template class TypedParam<game::bsa::ActionSlot>;
extern template class TypedParam<game::bsa::ActionVerb>;
extern template class TypedParam<game::bsa::TargetSlot>;
extern template class TypedParam<sead::SafeString>;
extern template class TypedParam<sead::Vector3f>;
extern template class __attribute__((visibility("hidden"))) TypedParam<game::bsa::PositionOffsetType>;
}  // namespace pp

namespace game::bsa {

namespace __attribute__((visibility("hidden"))) ActionSeq_SimpleKeys {
inline constexpr char ActionSlot[] = "ActionSlot";
inline constexpr char ActionVerb[] = "ActionVerb";
inline constexpr char ActionVerbVariation[] = "ActionVerbVariation";
inline constexpr char UsePathfinding[] = "UsePathfinding";
inline constexpr char TargetSlot[] = "TargetSlot";
inline constexpr char SetTargetPosOnEnterOnly[] = "SetTargetPosOnEnterOnly";
inline constexpr char PosOffsetType[] = "PosOffsetType";
inline constexpr char PosOffsetrty[] = "PosOffsetrty";
inline constexpr char NotUseMoveControlSequence[] = "NotUseMoveControlSequence";
}  // namespace ActionSeq_SimpleKeys

namespace __attribute__((visibility("hidden"))) ActionSeq_SimpleDefaults {
inline constexpr ActionSlot ActionSlot = static_cast<game::bsa::ActionSlot>(0);
inline constexpr ActionVerb ActionVerb = static_cast<game::bsa::ActionVerb>(0);
extern const sead::SafeString ActionVerbVariation;
inline constexpr bool UsePathfinding = false;
inline constexpr TargetSlot TargetSlot = static_cast<game::bsa::TargetSlot>(0);
inline constexpr bool SetTargetPosOnEnterOnly = false;
inline constexpr PositionOffsetType PosOffsetType = static_cast<game::bsa::PositionOffsetType>(0);
inline constexpr sead::Vector3f PosOffsetrty = {0.0f, 0.0f, 0.0f};
inline constexpr bool NotUseMoveControlSequence = false;
}  // namespace ActionSeq_SimpleDefaults

pp::VisitResult SimpleSequenceFields::registerFields(pp::ParamVisitor& visitor) {
    namespace keys = ActionSeq_SimpleKeys;
    namespace defaults = ActionSeq_SimpleDefaults;
    using Owner = ActionSeq_Simple;

    static_assert(__builtin_offsetof(SimpleSequenceFields, mActionVerbVariation) == 0xd0);
    static_assert(__builtin_offsetof(SimpleSequenceFields, mNotUseMoveControlSequenceOverride) == 0xff);

    if (__builtin_expect_with_probability(ActionSeqBase::registerFields(visitor) == pp::VisitResult::Stop, true, 0))
        return pp::VisitResult::Stop;

    if (PP_PARAM_EXPECT_STOP(visitor.field<Owner>(this, keys::ActionSlot, mActionSlot,
                             &SimpleSequenceFields::mActionSlotOverride, 0, defaults::ActionSlot)))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_STOP(visitor.field<Owner>(this, keys::ActionVerb, mActionVerb,
                             &SimpleSequenceFields::mActionVerbOverride, 1, defaults::ActionVerb)))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_STOP(visitor.field<Owner>(this, keys::ActionVerbVariation, mActionVerbVariation,
                             &SimpleSequenceFields::mActionVerbVariationOverride, 2, defaults::ActionVerbVariation)))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_STOP(visitor.field<Owner>(this, keys::UsePathfinding, mUsePathfinding,
                             &SimpleSequenceFields::mUsePathfindingOverride, 3, defaults::UsePathfinding)))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_STOP(visitor.field<Owner>(this, keys::TargetSlot, mTargetSlot,
                             &SimpleSequenceFields::mTargetSlotOverride, 4, defaults::TargetSlot)))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_STOP(visitor.field<Owner>(this, keys::SetTargetPosOnEnterOnly, mSetTargetPosOnEnterOnly,
                             &SimpleSequenceFields::mSetTargetPosOnEnterOnlyOverride, 5, defaults::SetTargetPosOnEnterOnly)))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_STOP(visitor.field<Owner>(this, keys::PosOffsetType, mPosOffsetType,
                             &SimpleSequenceFields::mPosOffsetTypeOverride, 6, defaults::PosOffsetType)))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_STOP(visitor.field<Owner>(this, keys::PosOffsetrty, mPosOffsetrty,
                             &SimpleSequenceFields::mPosOffsetrtyOverride, 7, defaults::PosOffsetrty)))
        return pp::VisitResult::Stop;
    return visitor.field<Owner>(this, keys::NotUseMoveControlSequence, mNotUseMoveControlSequence,
                             &SimpleSequenceFields::mNotUseMoveControlSequenceOverride, 8, defaults::NotUseMoveControlSequence)
               ? pp::VisitResult::Stop : pp::VisitResult::Continue;
}

}  // namespace game::bsa
