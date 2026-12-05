#include "phive/BoneStabilizerModifierParams.h"
#include "pp/ppGuardedParamType.h"

namespace pp {
template <> struct ParamParent<phive::BonePositionStabilizerModifierParams> {
    using Type = phive::BoneModifierBase;
};
template <> struct ParamParent<phive::BoneRotationStabilizerModifierParams> {
    using Type = phive::BoneModifierBase;
};
template <> struct ParamParent<phive::BoneVelocityStabilizerModifierParams> {
    using Type = phive::BoneModifierBase;
};

extern template class ParamClassInfo<phive::BoneModifierBase>;
extern template class TypedParam<bool>;
extern template class TypedParam<float>;
extern template class TypedParam<phive::BoneStabilizerBaseSpace>;
extern template class TypedParam<phive::BoneStabilizerType>;
extern template class TypedParam<phive::BoneStabilizerRollAxis>;
}  // namespace pp

namespace phive {

namespace __attribute__((visibility("hidden"))) BonePositionStabilizerModifierParamsKeys {
inline constexpr char BaseSpace[] = "BaseSpace";
inline constexpr char StabilizerType[] = "StabilizerType";
inline constexpr char LimitX[] = "LimitX";
inline constexpr char LimitY[] = "LimitY";
inline constexpr char LimitZ[] = "LimitZ";
inline constexpr char BoxPlusMarginX[] = "BoxPlusMarginX";
inline constexpr char BoxMinusMarginX[] = "BoxMinusMarginX";
inline constexpr char BoxPlusMarginY[] = "BoxPlusMarginY";
inline constexpr char BoxMinusMarginY[] = "BoxMinusMarginY";
inline constexpr char BoxPlusMarginZ[] = "BoxPlusMarginZ";
inline constexpr char BoxMinusMarginZ[] = "BoxMinusMarginZ";
inline constexpr char CircleMargin[] = "CircleMargin";
inline constexpr char FilterRatioX[] = "FilterRatioX";
inline constexpr char FilterRatioY[] = "FilterRatioY";
inline constexpr char FilterRatioZ[] = "FilterRatioZ";
inline constexpr char UseLocalAxisAsBase[] = "UseLocalAxisAsBase";
inline constexpr char LimitAxisBaseSpace[] = "LimitAxisBaseSpace";
inline constexpr char PosLimitX[] = "PosLimitX";
inline constexpr char LimitXPlus[] = "LimitXPlus";
inline constexpr char LimitXMinus[] = "LimitXMinus";
inline constexpr char PosLimitY[] = "PosLimitY";
inline constexpr char LimitYPlus[] = "LimitYPlus";
inline constexpr char LimitYMinus[] = "LimitYMinus";
inline constexpr char PosLimitZ[] = "PosLimitZ";
inline constexpr char LimitZPlus[] = "LimitZPlus";
inline constexpr char LimitZMinus[] = "LimitZMinus";
}  // namespace BonePositionStabilizerModifierParamsKeys

namespace __attribute__((visibility("hidden"))) BonePositionStabilizerModifierParamsDefaults {
extern const BoneStabilizerBaseSpace BaseSpace;
extern const BoneStabilizerType StabilizerType;
extern const bool LimitX;
extern const bool LimitY;
extern const bool LimitZ;
extern const float BoxPlusMarginX;
extern const float BoxMinusMarginX;
extern const float BoxPlusMarginY;
extern const float BoxMinusMarginY;
extern const float BoxPlusMarginZ;
extern const float BoxMinusMarginZ;
extern const float CircleMargin;
extern const float FilterRatioX;
extern const float FilterRatioY;
extern const float FilterRatioZ;
extern const bool UseLocalAxisAsBase;
extern const BoneStabilizerBaseSpace LimitAxisBaseSpace;
extern const bool PosLimitX;
extern const float LimitXPlus;
extern const float LimitXMinus;
extern const bool PosLimitY;
extern const float LimitYPlus;
extern const float LimitYMinus;
extern const bool PosLimitZ;
extern const float LimitZPlus;
extern const float LimitZMinus;
}  // namespace BonePositionStabilizerModifierParamsDefaults

pp::VisitResult BonePositionStabilizerModifierParams::registerFields(pp::ParamVisitor& visitor) {
    if (BoneModifierBaseFields::registerFields(visitor) != pp::VisitResult::Continue)
        return pp::VisitResult::Stop;

    using Self = BonePositionStabilizerModifierParams;
    namespace keys = BonePositionStabilizerModifierParamsKeys;
    namespace defaults = BonePositionStabilizerModifierParamsDefaults;

    auto visit = [&](const char* key, auto& value, unsigned char Self::*flag,
                     int index, const auto& defaultValue) __attribute__((always_inline)) {
        return pp::visitRegisteredField<Self>(visitor, this, key, value, flag, index, defaultValue);
    };

    if (PP_PARAM_EXPECT_STOP(visit(keys::BaseSpace, mBaseSpace, &Self::mBaseSpaceOverride,
                                  0, defaults::BaseSpace)))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_STOP(visit(keys::StabilizerType, mStabilizerType, &Self::mStabilizerTypeOverride,
                                  1, defaults::StabilizerType)))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_STOP(visit(keys::LimitX, mLimitX, &Self::mLimitXOverride,
                                  2, defaults::LimitX)))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_STOP(visit(keys::LimitY, mLimitY, &Self::mLimitYOverride,
                                  3, defaults::LimitY)))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_STOP(visit(keys::LimitZ, mLimitZ, &Self::mLimitZOverride,
                                  4, defaults::LimitZ)))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_STOP(visit(keys::BoxPlusMarginX, mBoxPlusMarginX, &Self::mBoxPlusMarginXOverride,
                                  5, defaults::BoxPlusMarginX)))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_STOP(visit(keys::BoxMinusMarginX, mBoxMinusMarginX, &Self::mBoxMinusMarginXOverride,
                                  6, defaults::BoxMinusMarginX)))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_STOP(visit(keys::BoxPlusMarginY, mBoxPlusMarginY, &Self::mBoxPlusMarginYOverride,
                                  7, defaults::BoxPlusMarginY)))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_STOP(visit(keys::BoxMinusMarginY, mBoxMinusMarginY, &Self::mBoxMinusMarginYOverride,
                                  8, defaults::BoxMinusMarginY)))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_STOP(visit(keys::BoxPlusMarginZ, mBoxPlusMarginZ, &Self::mBoxPlusMarginZOverride,
                                  9, defaults::BoxPlusMarginZ)))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_STOP(visit(keys::BoxMinusMarginZ, mBoxMinusMarginZ, &Self::mBoxMinusMarginZOverride,
                                  10, defaults::BoxMinusMarginZ)))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_STOP(visit(keys::CircleMargin, mCircleMargin, &Self::mCircleMarginOverride,
                                  11, defaults::CircleMargin)))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_STOP(visit(keys::FilterRatioX, mFilterRatioX, &Self::mFilterRatioXOverride,
                                  12, defaults::FilterRatioX)))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_STOP(visit(keys::FilterRatioY, mFilterRatioY, &Self::mFilterRatioYOverride,
                                  13, defaults::FilterRatioY)))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_STOP(visit(keys::FilterRatioZ, mFilterRatioZ, &Self::mFilterRatioZOverride,
                                  14, defaults::FilterRatioZ)))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_STOP(visit(keys::UseLocalAxisAsBase, mUseLocalAxisAsBase, &Self::mUseLocalAxisAsBaseOverride,
                                  15, defaults::UseLocalAxisAsBase)))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_STOP(visit(keys::LimitAxisBaseSpace, mLimitAxisBaseSpace, &Self::mLimitAxisBaseSpaceOverride,
                                  16, defaults::LimitAxisBaseSpace)))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_STOP(visit(keys::PosLimitX, mPosLimitX, &Self::mPosLimitXOverride,
                                  17, defaults::PosLimitX)))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_STOP(visit(keys::LimitXPlus, mLimitXPlus, &Self::mLimitXPlusOverride,
                                  18, defaults::LimitXPlus)))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_STOP(visit(keys::LimitXMinus, mLimitXMinus, &Self::mLimitXMinusOverride,
                                  19, defaults::LimitXMinus)))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_STOP(visit(keys::PosLimitY, mPosLimitY, &Self::mPosLimitYOverride,
                                  20, defaults::PosLimitY)))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_STOP(visit(keys::LimitYPlus, mLimitYPlus, &Self::mLimitYPlusOverride,
                                  21, defaults::LimitYPlus)))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_STOP(visit(keys::LimitYMinus, mLimitYMinus, &Self::mLimitYMinusOverride,
                                  22, defaults::LimitYMinus)))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_STOP(visit(keys::PosLimitZ, mPosLimitZ, &Self::mPosLimitZOverride,
                                  23, defaults::PosLimitZ)))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_STOP(visit(keys::LimitZPlus, mLimitZPlus, &Self::mLimitZPlusOverride,
                                  24, defaults::LimitZPlus)))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_STOP(visit(keys::LimitZMinus, mLimitZMinus, &Self::mLimitZMinusOverride,
                                  25, defaults::LimitZMinus)))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

namespace __attribute__((visibility("hidden"))) BoneRotationStabilizerModifierParamsKeys {
inline constexpr char BaseSpace[] = "BaseSpace";
inline constexpr char RollAxis[] = "RollAxis";
inline constexpr char StabilizerType[] = "StabilizerType";
inline constexpr char LimitX[] = "LimitX";
inline constexpr char LimitY[] = "LimitY";
inline constexpr char LimitZ[] = "LimitZ";
inline constexpr char BoxPlusMarginX[] = "BoxPlusMarginX";
inline constexpr char BoxMinusMarginX[] = "BoxMinusMarginX";
inline constexpr char BoxPlusMarginY[] = "BoxPlusMarginY";
inline constexpr char BoxMinusMarginY[] = "BoxMinusMarginY";
inline constexpr char BoxPlusMarginZ[] = "BoxPlusMarginZ";
inline constexpr char BoxMinusMarginZ[] = "BoxMinusMarginZ";
inline constexpr char CircleMargin[] = "CircleMargin";
inline constexpr char FilterRatio[] = "FilterRatio";
inline constexpr char UseLocalAxisAsBase[] = "UseLocalAxisAsBase";
inline constexpr char LimitAxisBaseSpace[] = "LimitAxisBaseSpace";
inline constexpr char RotLimitX[] = "RotLimitX";
inline constexpr char LimitXPlus[] = "LimitXPlus";
inline constexpr char LimitXMinus[] = "LimitXMinus";
inline constexpr char RotLimitY[] = "RotLimitY";
inline constexpr char LimitYPlus[] = "LimitYPlus";
inline constexpr char LimitYMinus[] = "LimitYMinus";
inline constexpr char RotLimitZ[] = "RotLimitZ";
inline constexpr char LimitZPlus[] = "LimitZPlus";
inline constexpr char LimitZMinus[] = "LimitZMinus";
}  // namespace BoneRotationStabilizerModifierParamsKeys

namespace __attribute__((visibility("hidden"))) BoneRotationStabilizerModifierParamsDefaults {
extern const BoneStabilizerBaseSpace BaseSpace;
extern const BoneStabilizerRollAxis RollAxis;
extern const BoneStabilizerType StabilizerType;
extern const bool LimitX;
extern const bool LimitY;
extern const bool LimitZ;
extern const float BoxPlusMarginX;
extern const float BoxMinusMarginX;
extern const float BoxPlusMarginY;
extern const float BoxMinusMarginY;
extern const float BoxPlusMarginZ;
extern const float BoxMinusMarginZ;
extern const float CircleMargin;
extern const float FilterRatio;
extern const bool UseLocalAxisAsBase;
extern const BoneStabilizerBaseSpace LimitAxisBaseSpace;
extern const bool RotLimitX;
extern const float LimitXPlus;
extern const float LimitXMinus;
extern const bool RotLimitY;
extern const float LimitYPlus;
extern const float LimitYMinus;
extern const bool RotLimitZ;
extern const float LimitZPlus;
extern const float LimitZMinus;
}  // namespace BoneRotationStabilizerModifierParamsDefaults

pp::VisitResult BoneRotationStabilizerModifierParams::registerFields(pp::ParamVisitor& visitor) {
    if (BoneModifierBaseFields::registerFields(visitor) != pp::VisitResult::Continue)
        return pp::VisitResult::Stop;

    using Self = BoneRotationStabilizerModifierParams;
    namespace keys = BoneRotationStabilizerModifierParamsKeys;
    namespace defaults = BoneRotationStabilizerModifierParamsDefaults;

    auto visit = [&](const char* key, auto& value, unsigned char Self::*flag,
                     int index, const auto& defaultValue) __attribute__((always_inline)) {
        return pp::visitRegisteredField<Self>(visitor, this, key, value, flag, index, defaultValue);
    };

    if (PP_PARAM_EXPECT_STOP(visit(keys::BaseSpace, mBaseSpace, &Self::mBaseSpaceOverride,
                                  0, defaults::BaseSpace)))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_STOP(visit(keys::RollAxis, mRollAxis, &Self::mRollAxisOverride,
                                  1, defaults::RollAxis)))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_STOP(visit(keys::StabilizerType, mStabilizerType, &Self::mStabilizerTypeOverride,
                                  2, defaults::StabilizerType)))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_STOP(visit(keys::LimitX, mLimitX, &Self::mLimitXOverride,
                                  3, defaults::LimitX)))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_STOP(visit(keys::LimitY, mLimitY, &Self::mLimitYOverride,
                                  4, defaults::LimitY)))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_STOP(visit(keys::LimitZ, mLimitZ, &Self::mLimitZOverride,
                                  5, defaults::LimitZ)))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_STOP(visit(keys::BoxPlusMarginX, mBoxPlusMarginX, &Self::mBoxPlusMarginXOverride,
                                  6, defaults::BoxPlusMarginX)))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_STOP(visit(keys::BoxMinusMarginX, mBoxMinusMarginX, &Self::mBoxMinusMarginXOverride,
                                  7, defaults::BoxMinusMarginX)))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_STOP(visit(keys::BoxPlusMarginY, mBoxPlusMarginY, &Self::mBoxPlusMarginYOverride,
                                  8, defaults::BoxPlusMarginY)))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_STOP(visit(keys::BoxMinusMarginY, mBoxMinusMarginY, &Self::mBoxMinusMarginYOverride,
                                  9, defaults::BoxMinusMarginY)))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_STOP(visit(keys::BoxPlusMarginZ, mBoxPlusMarginZ, &Self::mBoxPlusMarginZOverride,
                                  10, defaults::BoxPlusMarginZ)))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_STOP(visit(keys::BoxMinusMarginZ, mBoxMinusMarginZ, &Self::mBoxMinusMarginZOverride,
                                  11, defaults::BoxMinusMarginZ)))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_STOP(visit(keys::CircleMargin, mCircleMargin, &Self::mCircleMarginOverride,
                                  12, defaults::CircleMargin)))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_STOP(visit(keys::FilterRatio, mFilterRatio, &Self::mFilterRatioOverride,
                                  13, defaults::FilterRatio)))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_STOP(visit(keys::UseLocalAxisAsBase, mUseLocalAxisAsBase, &Self::mUseLocalAxisAsBaseOverride,
                                  14, defaults::UseLocalAxisAsBase)))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_STOP(visit(keys::LimitAxisBaseSpace, mLimitAxisBaseSpace, &Self::mLimitAxisBaseSpaceOverride,
                                  15, defaults::LimitAxisBaseSpace)))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_STOP(visit(keys::RotLimitX, mRotLimitX, &Self::mRotLimitXOverride,
                                  16, defaults::RotLimitX)))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_STOP(visit(keys::LimitXPlus, mLimitXPlus, &Self::mLimitXPlusOverride,
                                  17, defaults::LimitXPlus)))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_STOP(visit(keys::LimitXMinus, mLimitXMinus, &Self::mLimitXMinusOverride,
                                  18, defaults::LimitXMinus)))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_STOP(visit(keys::RotLimitY, mRotLimitY, &Self::mRotLimitYOverride,
                                  19, defaults::RotLimitY)))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_STOP(visit(keys::LimitYPlus, mLimitYPlus, &Self::mLimitYPlusOverride,
                                  20, defaults::LimitYPlus)))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_STOP(visit(keys::LimitYMinus, mLimitYMinus, &Self::mLimitYMinusOverride,
                                  21, defaults::LimitYMinus)))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_STOP(visit(keys::RotLimitZ, mRotLimitZ, &Self::mRotLimitZOverride,
                                  22, defaults::RotLimitZ)))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_STOP(visit(keys::LimitZPlus, mLimitZPlus, &Self::mLimitZPlusOverride,
                                  23, defaults::LimitZPlus)))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_STOP(visit(keys::LimitZMinus, mLimitZMinus, &Self::mLimitZMinusOverride,
                                  24, defaults::LimitZMinus)))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

namespace __attribute__((visibility("hidden"))) BoneVelocityStabilizerModifierParamsKeys {
inline constexpr char BaseSpace[] = "BaseSpace";
inline constexpr char EnableX[] = "EnableX";
inline constexpr char StiffnessX[] = "StiffnessX";
inline constexpr char DamperX[] = "DamperX";
inline constexpr char EnableY[] = "EnableY";
inline constexpr char StiffnessY[] = "StiffnessY";
inline constexpr char DamperY[] = "DamperY";
inline constexpr char EnableZ[] = "EnableZ";
inline constexpr char StiffnessZ[] = "StiffnessZ";
inline constexpr char DamperZ[] = "DamperZ";
inline constexpr char LimitXPlus[] = "LimitXPlus";
inline constexpr char LimitXMinus[] = "LimitXMinus";
inline constexpr char LimitYPlus[] = "LimitYPlus";
inline constexpr char LimitYMinus[] = "LimitYMinus";
inline constexpr char LimitZPlus[] = "LimitZPlus";
inline constexpr char LimitZMinus[] = "LimitZMinus";
}  // namespace BoneVelocityStabilizerModifierParamsKeys

namespace __attribute__((visibility("hidden"))) BoneVelocityStabilizerModifierParamsDefaults {
extern const BoneStabilizerBaseSpace BaseSpace;
extern const bool EnableX;
extern const float StiffnessX;
extern const float DamperX;
extern const bool EnableY;
extern const float StiffnessY;
extern const float DamperY;
extern const bool EnableZ;
extern const float StiffnessZ;
extern const float DamperZ;
extern const float LimitXPlus;
extern const float LimitXMinus;
extern const float LimitYPlus;
extern const float LimitYMinus;
extern const float LimitZPlus;
extern const float LimitZMinus;
}  // namespace BoneVelocityStabilizerModifierParamsDefaults

pp::VisitResult BoneVelocityStabilizerModifierParams::registerFields(pp::ParamVisitor& visitor) {
    if (BoneModifierBaseFields::registerFields(visitor) != pp::VisitResult::Continue) [[likely]]
        return pp::VisitResult::Stop;

    using Self = BoneVelocityStabilizerModifierParams;
    namespace keys = BoneVelocityStabilizerModifierParamsKeys;
    namespace defaults = BoneVelocityStabilizerModifierParamsDefaults;

    auto visit = [&](const char* key, auto& value, unsigned char Self::*flag,
                     int index, const auto& defaultValue) __attribute__((always_inline)) {
        return pp::visitRegisteredField<Self>(visitor, this, key, value, flag, index, defaultValue);
    };

    if (PP_PARAM_EXPECT_STOP(visit(keys::BaseSpace, mBaseSpace, &Self::mBaseSpaceOverride,
                                  0, defaults::BaseSpace)))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_STOP(visit(keys::EnableX, mEnableX, &Self::mEnableXOverride,
                                  1, defaults::EnableX)))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_STOP(visit(keys::StiffnessX, mStiffnessX, &Self::mStiffnessXOverride,
                                  2, defaults::StiffnessX)))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_STOP(visit(keys::DamperX, mDamperX, &Self::mDamperXOverride,
                                  3, defaults::DamperX)))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_STOP(visit(keys::EnableY, mEnableY, &Self::mEnableYOverride,
                                  4, defaults::EnableY)))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_STOP(visit(keys::StiffnessY, mStiffnessY, &Self::mStiffnessYOverride,
                                  5, defaults::StiffnessY)))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_STOP(visit(keys::DamperY, mDamperY, &Self::mDamperYOverride,
                                  6, defaults::DamperY)))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_STOP(visit(keys::EnableZ, mEnableZ, &Self::mEnableZOverride,
                                  7, defaults::EnableZ)))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_STOP(visit(keys::StiffnessZ, mStiffnessZ, &Self::mStiffnessZOverride,
                                  8, defaults::StiffnessZ)))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_STOP(visit(keys::DamperZ, mDamperZ, &Self::mDamperZOverride,
                                  9, defaults::DamperZ)))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_STOP(visit(keys::LimitXPlus, mLimitXPlus, &Self::mLimitXPlusOverride,
                                  10, defaults::LimitXPlus)))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_STOP(visit(keys::LimitXMinus, mLimitXMinus, &Self::mLimitXMinusOverride,
                                  11, defaults::LimitXMinus)))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_STOP(visit(keys::LimitYPlus, mLimitYPlus, &Self::mLimitYPlusOverride,
                                  12, defaults::LimitYPlus)))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_STOP(visit(keys::LimitYMinus, mLimitYMinus, &Self::mLimitYMinusOverride,
                                  13, defaults::LimitYMinus)))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_STOP(visit(keys::LimitZPlus, mLimitZPlus, &Self::mLimitZPlusOverride,
                                  14, defaults::LimitZPlus)))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_STOP(visit(keys::LimitZMinus, mLimitZMinus, &Self::mLimitZMinusOverride,
                                  15, defaults::LimitZMinus)))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace phive
