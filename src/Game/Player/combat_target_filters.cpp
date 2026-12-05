#include "game/player/combatTargetFilters.h"

namespace pp {
template <> struct ParamParent<game::bsa::ActionVerbPickConditionHeight> {
    using Type = game::bsa::ActionVerbPickConditionBase;
};
template <> struct ParamParent<game::bsa::ActionVerbPickConditionLOS> {
    using Type = game::bsa::ActionVerbPickConditionBase;
};
template <> struct ParamParent<game::bsa::ActionVerbPickConditionRayCast> {
    using Type = game::bsa::ActionVerbPickConditionBase;
};
template <> struct ParamParent<game::bsa::ActionVerbPickConditionVAngle> {
    using Type = game::bsa::ActionVerbPickConditionBase;
};
extern template class ParamClassInfo<game::bsa::ActionVerbPickConditionBase>;
extern template class TypedParam<bool>;
extern template class TypedParam<float>;
extern template class TypedParam<game::bsa::TargetSlot>;
extern template class TypedParam<sead::SafeString>;
extern template class TypedParam<sead::Vector3f>;
}  // namespace pp

namespace game::bsa {

namespace __attribute__((visibility("hidden"))) ActionVerbPickConditionHeightKeys {
inline constexpr char HeightMin[] = "HeightMin";
inline constexpr char MinInf[] = "MinInf";
inline constexpr char HeightMax[] = "HeightMax";
inline constexpr char MaxInf[] = "MaxInf";
inline constexpr char IsInverse[] = "IsInverse";
}  // namespace ActionVerbPickConditionHeightKeys

namespace __attribute__((visibility("hidden"))) ActionVerbPickConditionHeightDefaults {
inline constexpr float HeightMin = -10.0f;
inline constexpr bool MinInf = false;
inline constexpr float HeightMax = 10.0f;
inline constexpr bool MaxInf = false;
inline constexpr bool IsInverse = false;
}  // namespace ActionVerbPickConditionHeightDefaults

pp::VisitResult ActionVerbPickConditionHeight::registerFields(pp::ParamVisitor& visitor) {
    namespace keys = ActionVerbPickConditionHeightKeys;
    namespace defaults = ActionVerbPickConditionHeightDefaults;
    using Owner = ActionVerbPickConditionHeight;

    if (game::bsa::ActionVerbPickConditionBase::registerFields(visitor) == pp::VisitResult::Stop) [[likely]]
        return pp::VisitResult::Stop;

    if (visitor.field<Owner>(this, keys::HeightMin, mHeightMin,
                             &Owner::mHeightMinOverride, 0, defaults::HeightMin))
        return pp::VisitResult::Stop;
    if (visitor.field<Owner>(this, keys::MinInf, mMinInf,
                             &Owner::mMinInfOverride, 1, defaults::MinInf))
        return pp::VisitResult::Stop;
    if (visitor.field<Owner>(this, keys::HeightMax, mHeightMax,
                             &Owner::mHeightMaxOverride, 2, defaults::HeightMax))
        return pp::VisitResult::Stop;
    if (visitor.field<Owner>(this, keys::MaxInf, mMaxInf,
                             &Owner::mMaxInfOverride, 3, defaults::MaxInf))
        return pp::VisitResult::Stop;
    return visitor.field<Owner>(this, keys::IsInverse, mIsInverse,
                             &Owner::mIsInverseOverride, 4, defaults::IsInverse)
               ? pp::VisitResult::Stop : pp::VisitResult::Continue;
}

namespace __attribute__((visibility("hidden"))) ActionVerbPickConditionLOSKeys {
inline constexpr char Dist[] = "Dist";
inline constexpr char Angle[] = "Angle";
inline constexpr char IsOverrideCharactorType[] = "IsOverrideCharactorType";
inline constexpr char CharactorType[] = "CharactorType";
inline constexpr char IsOK[] = "IsOK";
}  // namespace ActionVerbPickConditionLOSKeys

namespace __attribute__((visibility("hidden"))) ActionVerbPickConditionLOSDefaults {
inline constexpr float Dist = 10.0f;
inline constexpr float Angle = 0.0f;
inline constexpr bool IsOverrideCharactorType = false;
extern const sead::SafeString CharactorType;
inline constexpr bool IsOK = true;
}  // namespace ActionVerbPickConditionLOSDefaults

pp::VisitResult ActionVerbPickConditionLOS::registerFields(pp::ParamVisitor& visitor) {
    namespace keys = ActionVerbPickConditionLOSKeys;
    namespace defaults = ActionVerbPickConditionLOSDefaults;
    using Owner = ActionVerbPickConditionLOS;

    if (game::bsa::ActionVerbPickConditionBase::registerFields(visitor) == pp::VisitResult::Stop) [[likely]]
        return pp::VisitResult::Stop;

    if (visitor.field<Owner>(this, keys::Dist, mDist,
                             &Owner::mDistOverride, 0, defaults::Dist))
        return pp::VisitResult::Stop;
    if (visitor.field<Owner>(this, keys::Angle, mAngle,
                             &Owner::mAngleOverride, 1, defaults::Angle))
        return pp::VisitResult::Stop;
    if (visitor.field<Owner>(this, keys::IsOverrideCharactorType, mIsOverrideCharactorType,
                             &Owner::mIsOverrideCharactorTypeOverride, 2, defaults::IsOverrideCharactorType))
        return pp::VisitResult::Stop;
    if (visitor.field<Owner>(this, keys::CharactorType, mCharactorType,
                             &Owner::mCharactorTypeOverride, 3, defaults::CharactorType))
        return pp::VisitResult::Stop;
    return visitor.field<Owner>(this, keys::IsOK, mIsOK,
                             &Owner::mIsOKOverride, 4, defaults::IsOK)
               ? pp::VisitResult::Stop : pp::VisitResult::Continue;
}

namespace __attribute__((visibility("hidden"))) ActionVerbPickConditionRayCastKeys {
inline constexpr char Offset[] = "Offset";
inline constexpr char TargetSlot[] = "TargetSlot";
inline constexpr char AttackPos[] = "AttackPos";
inline constexpr char IsOK[] = "IsOK";
}  // namespace ActionVerbPickConditionRayCastKeys

namespace __attribute__((visibility("hidden"))) ActionVerbPickConditionRayCastDefaults {
inline constexpr sead::Vector3f Offset = {0.0f, 0.0f, 0.0f};
inline constexpr game::bsa::TargetSlot TargetSlot = static_cast<game::bsa::TargetSlot>(0);
inline constexpr bool AttackPos = true;
inline constexpr bool IsOK = false;
}  // namespace ActionVerbPickConditionRayCastDefaults

pp::VisitResult ActionVerbPickConditionRayCast::registerFields(pp::ParamVisitor& visitor) {
    namespace keys = ActionVerbPickConditionRayCastKeys;
    namespace defaults = ActionVerbPickConditionRayCastDefaults;
    using Owner = ActionVerbPickConditionRayCast;

    if (game::bsa::ActionVerbPickConditionBase::registerFields(visitor) == pp::VisitResult::Stop) [[likely]]
        return pp::VisitResult::Stop;

    if (visitor.field<Owner>(this, keys::Offset, mOffset,
                             &Owner::mOffsetOverride, 0, defaults::Offset))
        return pp::VisitResult::Stop;
    if (visitor.field<Owner>(this, keys::TargetSlot, mTargetSlot,
                             &Owner::mTargetSlotOverride, 1, defaults::TargetSlot))
        return pp::VisitResult::Stop;
    if (visitor.field<Owner>(this, keys::AttackPos, mAttackPos,
                             &Owner::mAttackPosOverride, 2, defaults::AttackPos))
        return pp::VisitResult::Stop;
    return visitor.field<Owner>(this, keys::IsOK, mIsOK,
                             &Owner::mIsOKOverride, 3, defaults::IsOK)
               ? pp::VisitResult::Stop : pp::VisitResult::Continue;
}

namespace __attribute__((visibility("hidden"))) ActionVerbPickConditionVAngleKeys {
inline constexpr char NoExecuteMinHeight[] = "NoExecuteMinHeight";
inline constexpr char NoExecuteMaxHeight[] = "NoExecuteMaxHeight";
inline constexpr char AngleUpper[] = "AngleUpper";
inline constexpr char AngleLower[] = "AngleLower";
inline constexpr char BaseBone[] = "BaseBone";
}  // namespace ActionVerbPickConditionVAngleKeys

namespace __attribute__((visibility("hidden"))) ActionVerbPickConditionVAngleDefaults {
inline constexpr float NoExecuteMinHeight = -1.5f;
inline constexpr float NoExecuteMaxHeight = 2.0f;
inline constexpr float AngleUpper = 40.0f;
inline constexpr float AngleLower = -20.0f;
extern const sead::SafeString BaseBone;
}  // namespace ActionVerbPickConditionVAngleDefaults

pp::VisitResult ActionVerbPickConditionVAngle::registerFields(pp::ParamVisitor& visitor) {
    namespace keys = ActionVerbPickConditionVAngleKeys;
    namespace defaults = ActionVerbPickConditionVAngleDefaults;
    using Owner = ActionVerbPickConditionVAngle;

    if (game::bsa::ActionVerbPickConditionBase::registerFields(visitor) == pp::VisitResult::Stop) [[likely]]
        return pp::VisitResult::Stop;

    if (visitor.field<Owner>(this, keys::NoExecuteMinHeight, mNoExecuteMinHeight,
                             &Owner::mNoExecuteMinHeightOverride, 0, defaults::NoExecuteMinHeight))
        return pp::VisitResult::Stop;
    if (visitor.field<Owner>(this, keys::NoExecuteMaxHeight, mNoExecuteMaxHeight,
                             &Owner::mNoExecuteMaxHeightOverride, 1, defaults::NoExecuteMaxHeight))
        return pp::VisitResult::Stop;
    if (visitor.field<Owner>(this, keys::AngleUpper, mAngleUpper,
                             &Owner::mAngleUpperOverride, 2, defaults::AngleUpper))
        return pp::VisitResult::Stop;
    if (visitor.field<Owner>(this, keys::AngleLower, mAngleLower,
                             &Owner::mAngleLowerOverride, 3, defaults::AngleLower))
        return pp::VisitResult::Stop;
    return visitor.field<Owner>(this, keys::BaseBone, mBaseBone,
                             &Owner::mBaseBoneOverride, 4, defaults::BaseBone)
               ? pp::VisitResult::Stop : pp::VisitResult::Continue;
}

}  // namespace game::bsa
