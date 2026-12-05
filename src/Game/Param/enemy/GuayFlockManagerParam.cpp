#include "game/param/enemy/GuayFlockManagerParam.h"

namespace pp {
extern template class TypedParam<float>;
extern template class TypedParam<int>;
extern template class TypedParam<sead::Vector3f>;
}  // namespace pp

namespace game::enemy {

namespace __attribute__((visibility("hidden"))) GuayFlockManagerParamKeys {
inline constexpr char OtherRadiusRandMin[] = "OtherRadiusRandMin";
inline constexpr char OtherRadiusRandMax[] = "OtherRadiusRandMax";
inline constexpr char OtherCenterPosOffsetMin[] = "OtherCenterPosOffsetMin";
inline constexpr char OtherCenterPosOffsetMax[] = "OtherCenterPosOffsetMax";
inline constexpr char MaxAttackerNum[] = "MaxAttackerNum";
inline constexpr char AttackerCircleMoveRadius[] = "AttackerCircleMoveRadius";
inline constexpr char AttackerCircleMoveHeight[] = "AttackerCircleMoveHeight";
inline constexpr char BossAttackerUnLockDefeatCount[] = "BossAttackerUnLockDefeatCount";
}  // namespace GuayFlockManagerParamKeys

pp::VisitResult GuayFlockManagerParam::vfn_19(pp::ValueVisitor& visitor) {
    if (visitBase(visitor) == pp::VisitResult::Stop) [[likely]]
        return pp::VisitResult::Stop;

#define VISIT_VALUE(Key) \
    if (visitor.field(GuayFlockManagerParamKeys::Key, get##Key())) \
        return pp::VisitResult::Stop

    VISIT_VALUE(OtherRadiusRandMin);
    VISIT_VALUE(OtherRadiusRandMax);
    VISIT_VALUE(OtherCenterPosOffsetMin);
    VISIT_VALUE(OtherCenterPosOffsetMax);
    VISIT_VALUE(MaxAttackerNum);
    VISIT_VALUE(AttackerCircleMoveRadius);
    VISIT_VALUE(AttackerCircleMoveHeight);
    VISIT_VALUE(BossAttackerUnLockDefeatCount);

#undef VISIT_VALUE
    return pp::VisitResult::Continue;
}

}  // namespace game::enemy
