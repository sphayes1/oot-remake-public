#include "game/param/enemy/GuayFlockManagerParam.h"
#include "pp/ppParamVisitProfile.h"

namespace engine::actor { class GameParameterBase; }

namespace pp {
template <> struct ParamParent<game::enemy::GuayFlockManagerParam> { using Type = engine::actor::GameParameterBase; };
extern template class ParamClassInfo<engine::actor::GameParameterBase>;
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

namespace __attribute__((visibility("hidden"))) GuayFlockManagerParamDefaults {
extern const float OtherRadiusRandMin;  // retail default: 0.0f (@ 0x83f23438)
extern const float OtherRadiusRandMax;  // retail default: 0.0f (@ 0x83f2343c)
extern const sead::Vector3f OtherCenterPosOffsetMin;
extern const sead::Vector3f OtherCenterPosOffsetMax;
extern const int MaxAttackerNum;  // retail default: 1 (@ 0x83f23458)
extern const float AttackerCircleMoveRadius;  // retail default: 10.0f (@ 0x83f2345c)
extern const float AttackerCircleMoveHeight;  // retail default: 5.0f (@ 0x83f23460)
extern const int BossAttackerUnLockDefeatCount;  // retail default: 5 (@ 0x83f23464)
}  // namespace GuayFlockManagerParamDefaults

pp::VisitResult GuayFlockManagerParam::vfn_18(pp::ParamVisitor& visitor) {
    if (PP_PARAM_EXPECT_BASE_STOP(visitBase(visitor) == pp::VisitResult::Stop))
        return pp::VisitResult::Stop;

#define VISIT_FIELD(Owner, Key, Index) \
    if (PP_PARAM_EXPECT_STOP(visitor.field<Owner>(this, GuayFlockManagerParamKeys::Key, m##Key, &GuayFlockManagerParam::m##Key##Override, \
                             Index, GuayFlockManagerParamDefaults::Key))) \
        return pp::VisitResult::Stop

    VISIT_FIELD(GuayFlockManagerParam, OtherRadiusRandMin, 1);
    VISIT_FIELD(GuayFlockManagerParam, OtherRadiusRandMax, 2);
    VISIT_FIELD(GuayFlockManagerParam, OtherCenterPosOffsetMin, 3);
    VISIT_FIELD(GuayFlockManagerParam, OtherCenterPosOffsetMax, 4);
    VISIT_FIELD(GuayFlockManagerParam, MaxAttackerNum, 5);
    VISIT_FIELD(GuayFlockManagerParam, AttackerCircleMoveRadius, 6);
    VISIT_FIELD(GuayFlockManagerParam, AttackerCircleMoveHeight, 7);
    VISIT_FIELD(GuayFlockManagerParam, BossAttackerUnLockDefeatCount, 8);

#undef VISIT_FIELD
    return pp::VisitResult::Continue;
}

}  // namespace game::enemy
