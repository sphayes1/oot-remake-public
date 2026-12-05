#include "game/param/enemy/GuayFlockMoveParam.h"
#include "pp/ppParamVisitProfile.h"

namespace pp {
template <> struct ParamParent<game::enemy::GuayFlockMoveParam> { using Type = pp::TypedParamBase; };
extern template class ParamClassInfo<pp::TypedParamBase>;
extern template class TypedParam<bool>;
extern template class TypedParam<float>;
extern template class TypedParam<sead::Vector3f>;
}  // namespace pp

namespace game::enemy {

namespace __attribute__((visibility("hidden"))) GuayFlockMoveParamKeys {
inline constexpr char IsUseRandRadius[] = "IsUseRandRadius";
inline constexpr char CircleMoveRadius[] = "CircleMoveRadius";
inline constexpr char IsUseRandCenterPosOffset[] = "IsUseRandCenterPosOffset";
inline constexpr char CircleMoveCenterPosOffset[] = "CircleMoveCenterPosOffset";
inline constexpr char IsRightMove[] = "IsRightMove";
inline constexpr char DefaultMoveSpeed[] = "DefaultMoveSpeed";
inline constexpr char FlapMoveSpeed[] = "FlapMoveSpeed";
}  // namespace GuayFlockMoveParamKeys

namespace __attribute__((visibility("hidden"))) GuayFlockMoveParamDefaults {
extern const bool IsUseRandRadius;  // retail default: false (@ 0x83f23468)
extern const float CircleMoveRadius;  // retail default: 0.0f (@ 0x83f2346c)
extern const bool IsUseRandCenterPosOffset;  // retail default: false (@ 0x83f23470)
extern const sead::Vector3f CircleMoveCenterPosOffset;
extern const bool IsRightMove;  // retail default: false (@ 0x83f23480)
extern const float DefaultMoveSpeed;  // retail default: 3.0f (@ 0x83f23484)
extern const float FlapMoveSpeed;  // retail default: 3.5f (@ 0x83f23488)
}  // namespace GuayFlockMoveParamDefaults

pp::VisitResult GuayFlockMoveParam::vfn_18(pp::ParamVisitor& visitor) {
#define VISIT_FIELD(Owner, Key, Index) \
    if (PP_PARAM_EXPECT_INDEXED_STOP(Index, visitor.field<Owner>(this, GuayFlockMoveParamKeys::Key, m##Key, &GuayFlockMoveParam::m##Key##Override, \
                             Index, GuayFlockMoveParamDefaults::Key))) \
        return pp::VisitResult::Stop

    VISIT_FIELD(GuayFlockMoveParam, IsUseRandRadius, 0);
    VISIT_FIELD(GuayFlockMoveParam, CircleMoveRadius, 1);
    VISIT_FIELD(GuayFlockMoveParam, IsUseRandCenterPosOffset, 2);
    VISIT_FIELD(GuayFlockMoveParam, CircleMoveCenterPosOffset, 3);
    VISIT_FIELD(GuayFlockMoveParam, IsRightMove, 4);
    VISIT_FIELD(GuayFlockMoveParam, DefaultMoveSpeed, 5);
    VISIT_FIELD(GuayFlockMoveParam, FlapMoveSpeed, 6);

#undef VISIT_FIELD
    return pp::VisitResult::Continue;
}

}  // namespace game::enemy
