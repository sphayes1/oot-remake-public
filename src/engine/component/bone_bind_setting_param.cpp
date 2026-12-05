#include "pp/ppParamVisitProfile.h"
#include "engine/component/BoneBindSettingParam.h"
#include "pp/ppGuardedParamType.h"

namespace pp {
template <> struct ParamParent<engine::component::BoneBindSettingParam> { using Type = pp::TypedParamBase; };
extern template class ParamClassInfo<pp::TypedParamBase>;
extern template class TypedParam<bool>;
extern template class TypedParam<sead::SafeString>;
extern template class TypedParam<sead::Vector3f>;
}  // namespace pp

namespace engine::component {

namespace __attribute__((visibility("hidden"))) BoneBindSettingParamKeys {
inline constexpr char ParentBoneName[] = "ParentBoneName";
inline constexpr char SelfBoneName[] = "SelfBoneName";
inline constexpr char Offset[] = "Offset";
inline constexpr char Rotation[] = "Rotation";
inline constexpr char IsBindDisableWhenParentInvalid[] = "IsBindDisableWhenParentInvalid";
inline constexpr char IsSkipCopyLocalMatrix[] = "IsSkipCopyLocalMatrix";
}  // namespace BoneBindSettingParamKeys

namespace __attribute__((visibility("hidden"))) BoneBindSettingParamDefaults {
extern const sead::SafeString ParentBoneName;
extern const sead::SafeString SelfBoneName;
extern const sead::Vector3f Offset;
extern const sead::Vector3f Rotation;
extern const bool IsBindDisableWhenParentInvalid;
extern const bool IsSkipCopyLocalMatrix;
}  // namespace BoneBindSettingParamDefaults

pp::VisitResult BoneBindSettingParamFields::registerFields(pp::ParamVisitor& visitor) {
    using Self = BoneBindSettingParamFields;
    using pp::visitRegisteredField;
    namespace keys = BoneBindSettingParamKeys;
    namespace defaults = BoneBindSettingParamDefaults;

    if (PP_PARAM_EXPECT_INDEXED_STOP(0, (visitRegisteredField<BoneBindSettingParam, true>(
            visitor, this, keys::ParentBoneName, mParentBoneName, &Self::mParentBoneNameOverride,
            0, defaults::ParentBoneName))))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_INDEXED_STOP(1, (visitRegisteredField<BoneBindSettingParam>(
            visitor, this, keys::SelfBoneName, mSelfBoneName, &Self::mSelfBoneNameOverride,
            1, defaults::SelfBoneName))))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_INDEXED_STOP(2, (visitRegisteredField<BoneBindSettingParam>(
            visitor, this, keys::Offset, mOffset, &Self::mOffsetOverride,
            2, defaults::Offset))))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_INDEXED_STOP(3, (visitRegisteredField<BoneBindSettingParam>(
            visitor, this, keys::Rotation, mRotation, &Self::mRotationOverride,
            3, defaults::Rotation))))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_INDEXED_STOP(4, (visitRegisteredField<BoneBindSettingParam>(
            visitor, this, keys::IsBindDisableWhenParentInvalid, mIsBindDisableWhenParentInvalid, &Self::mIsBindDisableWhenParentInvalidOverride,
            4, defaults::IsBindDisableWhenParentInvalid))))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_INDEXED_STOP(5, (visitRegisteredField<BoneBindSettingParam>(
            visitor, this, keys::IsSkipCopyLocalMatrix, mIsSkipCopyLocalMatrix, &Self::mIsSkipCopyLocalMatrixOverride,
            5, defaults::IsSkipCopyLocalMatrix))))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace engine::component
