#include "pp/ppParamVisitProfile.h"
#include "phive/PoseFeatureRefinerSmoothingFilterParam.h"
#include "pp/ppGuardedParamType.h"

namespace pp {
template <> struct ParamParent<phive::PoseFeatureRefinerSmoothingFilterParam> { using Type = pp::TypedParamBase; };
extern template class ParamClassInfo<pp::TypedParamBase>;
extern template class TypedParam<bool>;
extern template class TypedParam<float>;
extern template class TypedParam<sead::Vector3f>;
}  // namespace pp

namespace phive {

namespace __attribute__((visibility("hidden"))) PoseFeatureRefinerSmoothingFilterParamKeys {
inline constexpr char EnableSmoothing[] = "EnableSmoothing";
inline constexpr char RotationFullConfThreshold[] = "RotationFullConfThreshold";
inline constexpr char RotationFollowStrengthBase[] = "RotationFollowStrengthBase";
inline constexpr char RotationFollowStrengthVelScale[] = "RotationFollowStrengthVelScale";
inline constexpr char PositionFullConfThreshold[] = "PositionFullConfThreshold";
inline constexpr char PositionFollowStrengthBase[] = "PositionFollowStrengthBase";
inline constexpr char PositionFollowStrengthVelScale[] = "PositionFollowStrengthVelScale";
inline constexpr char WristCutoffConf[] = "WristCutoffConf";
inline constexpr char WristFullConf[] = "WristFullConf";
inline constexpr char WristCooldownRecoverRate[] = "WristCooldownRecoverRate";
inline constexpr char WristLocalFilterCutOffHzMax[] = "WristLocalFilterCutOffHzMax";
inline constexpr char WristLocalFilterCutOffHzMin[] = "WristLocalFilterCutOffHzMin";
inline constexpr char WristLocalClampAngleMin[] = "WristLocalClampAngleMin";
inline constexpr char WristLocalClampAngleMax[] = "WristLocalClampAngleMax";
inline constexpr char TorsoSmoothingScale[] = "TorsoSmoothingScale";
inline constexpr char HeadSmoothingScale[] = "HeadSmoothingScale";
inline constexpr char ArmSmoothingScale[] = "ArmSmoothingScale";
inline constexpr char LegSmoothingScale[] = "LegSmoothingScale";
}  // namespace PoseFeatureRefinerSmoothingFilterParamKeys

namespace __attribute__((visibility("hidden"))) PoseFeatureRefinerSmoothingFilterParamDefaults {
extern const bool EnableSmoothing;
extern const float RotationFullConfThreshold;
extern const float RotationFollowStrengthBase;
extern const float RotationFollowStrengthVelScale;
extern const float PositionFullConfThreshold;
extern const float PositionFollowStrengthBase;
extern const float PositionFollowStrengthVelScale;
extern const float WristCutoffConf;
extern const float WristFullConf;
extern const float WristCooldownRecoverRate;
extern const float WristLocalFilterCutOffHzMax;
extern const float WristLocalFilterCutOffHzMin;
extern const sead::Vector3f WristLocalClampAngleMin;
extern const sead::Vector3f WristLocalClampAngleMax;
extern const float TorsoSmoothingScale;
extern const float HeadSmoothingScale;
extern const float ArmSmoothingScale;
extern const float LegSmoothingScale;
}  // namespace PoseFeatureRefinerSmoothingFilterParamDefaults

pp::VisitResult PoseFeatureRefinerSmoothingFilterParam::vfn_18(pp::ParamVisitor& visitor) {
    using Self = PoseFeatureRefinerSmoothingFilterParam;
    using pp::visitRegisteredField;
    namespace keys = PoseFeatureRefinerSmoothingFilterParamKeys;
    namespace defaults = PoseFeatureRefinerSmoothingFilterParamDefaults;

    if (PP_PARAM_EXPECT_INDEXED_STOP(0, (visitRegisteredField<Self, true>(
            visitor, this, keys::EnableSmoothing, mEnableSmoothing, &Self::mEnableSmoothingOverride,
            0, defaults::EnableSmoothing))))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_INDEXED_STOP(1, (visitRegisteredField<Self>(
            visitor, this, keys::RotationFullConfThreshold, mRotationFullConfThreshold, &Self::mRotationFullConfThresholdOverride,
            1, defaults::RotationFullConfThreshold))))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_INDEXED_STOP(2, (visitRegisteredField<Self>(
            visitor, this, keys::RotationFollowStrengthBase, mRotationFollowStrengthBase, &Self::mRotationFollowStrengthBaseOverride,
            2, defaults::RotationFollowStrengthBase))))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_INDEXED_STOP(3, (visitRegisteredField<Self>(
            visitor, this, keys::RotationFollowStrengthVelScale, mRotationFollowStrengthVelScale, &Self::mRotationFollowStrengthVelScaleOverride,
            3, defaults::RotationFollowStrengthVelScale))))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_INDEXED_STOP(4, (visitRegisteredField<Self>(
            visitor, this, keys::PositionFullConfThreshold, mPositionFullConfThreshold, &Self::mPositionFullConfThresholdOverride,
            4, defaults::PositionFullConfThreshold))))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_INDEXED_STOP(5, (visitRegisteredField<Self>(
            visitor, this, keys::PositionFollowStrengthBase, mPositionFollowStrengthBase, &Self::mPositionFollowStrengthBaseOverride,
            5, defaults::PositionFollowStrengthBase))))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_INDEXED_STOP(6, (visitRegisteredField<Self>(
            visitor, this, keys::PositionFollowStrengthVelScale, mPositionFollowStrengthVelScale, &Self::mPositionFollowStrengthVelScaleOverride,
            6, defaults::PositionFollowStrengthVelScale))))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_INDEXED_STOP(7, (visitRegisteredField<Self>(
            visitor, this, keys::WristCutoffConf, mWristCutoffConf, &Self::mWristCutoffConfOverride,
            7, defaults::WristCutoffConf))))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_INDEXED_STOP(8, (visitRegisteredField<Self>(
            visitor, this, keys::WristFullConf, mWristFullConf, &Self::mWristFullConfOverride,
            8, defaults::WristFullConf))))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_INDEXED_STOP(9, (visitRegisteredField<Self>(
            visitor, this, keys::WristCooldownRecoverRate, mWristCooldownRecoverRate, &Self::mWristCooldownRecoverRateOverride,
            9, defaults::WristCooldownRecoverRate))))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_INDEXED_STOP(10, (visitRegisteredField<Self>(
            visitor, this, keys::WristLocalFilterCutOffHzMax, mWristLocalFilterCutOffHzMax, &Self::mWristLocalFilterCutOffHzMaxOverride,
            10, defaults::WristLocalFilterCutOffHzMax))))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_INDEXED_STOP(11, (visitRegisteredField<Self>(
            visitor, this, keys::WristLocalFilterCutOffHzMin, mWristLocalFilterCutOffHzMin, &Self::mWristLocalFilterCutOffHzMinOverride,
            11, defaults::WristLocalFilterCutOffHzMin))))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_INDEXED_STOP(12, (visitRegisteredField<Self>(
            visitor, this, keys::WristLocalClampAngleMin, mWristLocalClampAngleMin, &Self::mWristLocalClampAngleMinOverride,
            12, defaults::WristLocalClampAngleMin))))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_INDEXED_STOP(13, (visitRegisteredField<Self>(
            visitor, this, keys::WristLocalClampAngleMax, mWristLocalClampAngleMax, &Self::mWristLocalClampAngleMaxOverride,
            13, defaults::WristLocalClampAngleMax))))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_INDEXED_STOP(14, (visitRegisteredField<Self>(
            visitor, this, keys::TorsoSmoothingScale, mTorsoSmoothingScale, &Self::mTorsoSmoothingScaleOverride,
            14, defaults::TorsoSmoothingScale))))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_INDEXED_STOP(15, (visitRegisteredField<Self>(
            visitor, this, keys::HeadSmoothingScale, mHeadSmoothingScale, &Self::mHeadSmoothingScaleOverride,
            15, defaults::HeadSmoothingScale))))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_INDEXED_STOP(16, (visitRegisteredField<Self>(
            visitor, this, keys::ArmSmoothingScale, mArmSmoothingScale, &Self::mArmSmoothingScaleOverride,
            16, defaults::ArmSmoothingScale))))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_INDEXED_STOP(17, (visitRegisteredField<Self>(
            visitor, this, keys::LegSmoothingScale, mLegSmoothingScale, &Self::mLegSmoothingScaleOverride,
            17, defaults::LegSmoothingScale))))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace phive
