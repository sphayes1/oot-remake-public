#include "game/player/naviRestraintParameters.h"

namespace pp {
template <> struct ParamParent<game::navi::NaviHomePositionRestraintEnemy> { using Type = pp::TypedParamBase; };
extern template class TypedParam<bool>;
extern template class TypedParam<game::navi::NaviHomePositionRestraintEnemyRidableTypeValue>;
extern template class TypedParam<game::navi::NaviHomePositionRestraintEnemyRiderTypeValue>;
extern template class TypedParam<sead::SafeString>;
extern template class TypedParam<sead::Vector3f>;
extern template class ParamClassInfo<pp::TypedParamBase>;
}  // namespace pp

namespace game::navi {

namespace __attribute__((visibility("hidden"))) NaviHomePositionRestraintEnemyKeys {
inline constexpr char IsRiderType[] = "IsRiderType";
inline constexpr char RiderType[] = "RiderType";
inline constexpr char RidableType[] = "RidableType";
inline constexpr char Offset[] = "Offset";
inline constexpr char IsUseEnemyPosition[] = "IsUseEnemyPosition";
inline constexpr char IsUseHeadBone[] = "IsUseHeadBone";
inline constexpr char ASCommand[] = "ASCommand";
}

namespace __attribute__((visibility("hidden"))) NaviHomePositionRestraintEnemyDefaults {
inline constexpr bool IsRiderType = false;
inline constexpr game::navi::NaviHomePositionRestraintEnemyRiderTypeValue RiderType = static_cast<game::navi::NaviHomePositionRestraintEnemyRiderTypeValue>(0);
inline constexpr game::navi::NaviHomePositionRestraintEnemyRidableTypeValue RidableType = static_cast<game::navi::NaviHomePositionRestraintEnemyRidableTypeValue>(0);
inline constexpr sead::Vector3f Offset = {0.0f, 0.0f, 0.0f};
inline constexpr bool IsUseEnemyPosition = false;
inline constexpr bool IsUseHeadBone = false;
extern __attribute__((visibility("hidden"))) const sead::SafeString ASCommand;
}

pp::VisitResult NaviHomePositionRestraintEnemy::registerFields(pp::ParamVisitor& visitor) {
    using Owner = NaviHomePositionRestraintEnemy;
    namespace keys = NaviHomePositionRestraintEnemyKeys;
    namespace defaults = NaviHomePositionRestraintEnemyDefaults;

    if (PP_PARAM_EXPECT_STOP(visitor.field<Owner>(this, keys::IsRiderType, mIsRiderType,
                             &Owner::mIsRiderTypeOverride, 0, defaults::IsRiderType)))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_STOP(visitor.field<Owner>(this, keys::RiderType, mRiderType,
                             &Owner::mRiderTypeOverride, 1, defaults::RiderType)))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_STOP(visitor.field<Owner>(this, keys::RidableType, mRidableType,
                             &Owner::mRidableTypeOverride, 2, defaults::RidableType)))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_STOP(visitor.field<Owner>(this, keys::Offset, mOffset,
                             &Owner::mOffsetOverride, 3, defaults::Offset)))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_STOP(visitor.field<Owner>(this, keys::IsUseEnemyPosition, mIsUseEnemyPosition,
                             &Owner::mIsUseEnemyPositionOverride, 4, defaults::IsUseEnemyPosition)))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_STOP(visitor.field<Owner>(this, keys::IsUseHeadBone, mIsUseHeadBone,
                             &Owner::mIsUseHeadBoneOverride, 5, defaults::IsUseHeadBone)))
        return pp::VisitResult::Stop;
    return visitor.field<Owner>(this, keys::ASCommand, mASCommand,
                             &Owner::mASCommandOverride, 6, defaults::ASCommand) ? pp::VisitResult::Stop : pp::VisitResult::Continue;
}

}  // namespace game::navi
