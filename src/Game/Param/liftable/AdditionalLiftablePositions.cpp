#include "game/param/liftable/AdditionalLiftablePositions.h"
#include "pp/ppParamVisitProfile.h"

namespace pp {
template <> struct ParamParent<game::liftable::AdditionalLiftablePositions> { using Type = pp::TypedParamBase; };
extern template class ParamClassInfo<pp::TypedParamBase>;
extern template class TypedParam<bool>;
extern template class TypedParam<sead::SafeString>;
extern template class TypedParam<sead::Vector3f>;
}  // namespace pp

namespace game::liftable {

namespace __attribute__((visibility("hidden"))) AdditionalLiftablePositionsKeys {
inline constexpr char IsChaseRotateOffset[] = "IsChaseRotateOffset";
inline constexpr char IsNeedUpdateBindMtxInLifting[] = "IsNeedUpdateBindMtxInLifting";
inline constexpr char OffsetBaseBoneName[] = "OffsetBaseBoneName";
inline constexpr char RotateCenterPosOffset[] = "RotateCenterPosOffset";
inline constexpr char LiftPosOffset[] = "LiftPosOffset";
inline constexpr char LiftRotateOffset[] = "LiftRotateOffset";
inline constexpr char PutPosOffset[] = "PutPosOffset";
inline constexpr char PutRotateOffset[] = "PutRotateOffset";
}  // namespace AdditionalLiftablePositionsKeys

namespace __attribute__((visibility("hidden"))) AdditionalLiftablePositionsDefaults {
extern const bool IsChaseRotateOffset;  // retail default: true (@ 0x83f1f648)
extern const bool IsNeedUpdateBindMtxInLifting;  // retail default: false (@ 0x83f1f649)
extern const sead::SafeString OffsetBaseBoneName;
extern const sead::Vector3f RotateCenterPosOffset;
extern const sead::Vector3f LiftPosOffset;
extern const sead::Vector3f LiftRotateOffset;
extern const sead::Vector3f PutPosOffset;
extern const sead::Vector3f PutRotateOffset;
}  // namespace AdditionalLiftablePositionsDefaults

pp::VisitResult AdditionalLiftablePositions::vfn_18(pp::ParamVisitor& visitor) {
#define VISIT_FIELD(Owner, Key, Index) \
    if (PP_PARAM_EXPECT_INDEXED_STOP(Index, visitor.field<Owner>(this, AdditionalLiftablePositionsKeys::Key, m##Key, &AdditionalLiftablePositions::m##Key##Override, \
                             Index, AdditionalLiftablePositionsDefaults::Key))) \
        return pp::VisitResult::Stop

    VISIT_FIELD(AdditionalLiftablePositions, IsChaseRotateOffset, 0);
    VISIT_FIELD(AdditionalLiftablePositions, IsNeedUpdateBindMtxInLifting, 1);
    VISIT_FIELD(AdditionalLiftablePositions, OffsetBaseBoneName, 2);
    VISIT_FIELD(AdditionalLiftablePositions, RotateCenterPosOffset, 3);
    VISIT_FIELD(AdditionalLiftablePositions, LiftPosOffset, 4);
    VISIT_FIELD(AdditionalLiftablePositions, LiftRotateOffset, 5);
    VISIT_FIELD(AdditionalLiftablePositions, PutPosOffset, 6);
    VISIT_FIELD(AdditionalLiftablePositions, PutRotateOffset, 7);

#undef VISIT_FIELD
    return pp::VisitResult::Continue;
}

}  // namespace game::liftable
