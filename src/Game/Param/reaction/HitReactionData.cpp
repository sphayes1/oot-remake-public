#include "game/param/reaction/HitReactionData.h"
#include "pp/ppParamVisitProfile.h"

namespace pp {
template <> struct ParamParent<game::reaction::HitReactionData> { using Type = pp::TypedParamBase; };
extern template class ParamClassInfo<pp::TypedParamBase>;
extern template class TypedParam<game::reaction::HitReactionDataMatrixTypeValue>;
extern template class TypedParam<game::reaction::HitReactionDataOverrideTypeValue>;
extern template class TypedParam<game::reaction::HitReactionDataPositionTypeValue>;
extern template class TypedParam<sead::SafeString>;
}  // namespace pp

namespace game::reaction {

namespace __attribute__((visibility("hidden"))) HitReactionDataKeys {
inline constexpr char KeyName[] = "KeyName";
inline constexpr char OverrideType[] = "OverrideType";
inline constexpr char PositionType[] = "PositionType";
inline constexpr char MatrixType[] = "MatrixType";
inline constexpr char Comment[] = "Comment";
}  // namespace HitReactionDataKeys

namespace __attribute__((visibility("hidden"))) HitReactionDataDefaults {
extern const sead::SafeString KeyName;
extern const HitReactionDataOverrideTypeValue OverrideType;
extern const HitReactionDataPositionTypeValue PositionType;
extern const HitReactionDataMatrixTypeValue MatrixType;
extern const sead::SafeString Comment;
}  // namespace HitReactionDataDefaults

pp::VisitResult HitReactionData::vfn_18(pp::ParamVisitor& visitor) {
#define VISIT_FIELD(Owner, Key, Index) \
    if (PP_PARAM_EXPECT_INDEXED_STOP(Index, visitor.field<Owner>(this, HitReactionDataKeys::Key, m##Key, &HitReactionData::m##Key##Override, \
                             Index, HitReactionDataDefaults::Key))) \
        return pp::VisitResult::Stop

    VISIT_FIELD(HitReactionData, KeyName, 0);
    VISIT_FIELD(HitReactionData, OverrideType, 1);
    VISIT_FIELD(HitReactionData, PositionType, 2);
    VISIT_FIELD(HitReactionData, MatrixType, 3);
    VISIT_FIELD(HitReactionData, Comment, 4);

#undef VISIT_FIELD
    return pp::VisitResult::Continue;
}

}  // namespace game::reaction
