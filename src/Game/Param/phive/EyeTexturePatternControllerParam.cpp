#include "game/param/phive/EyeTexturePatternControllerParam.h"
#include "pp/ppParamVisitProfile.h"

namespace pp {
template <> struct ParamParent<phive::EyeTexturePatternControllerParam> { using Type = pp::TypedParamBase; };
extern template class ParamClassInfo<pp::TypedParamBase>;
extern template class TypedParam<float>;
extern template class TypedParam<phive::EyeTexturePatternControllerParamCalcBaseBoneForwardAxisValue>;
extern template class TypedParam<phive::EyeTexturePatternControllerParamEyePatternPriorityTypeValue>;
extern template class TypedParam<sead::SafeString>;
extern template class TypedParam<sead::Vector3f>;
}  // namespace pp

namespace phive {

namespace __attribute__((visibility("hidden"))) EyeTexturePatternControllerParamKeys {
inline constexpr char CalcBaseBoneName[] = "CalcBaseBoneName";
inline constexpr char CalcBaseBoneForwardAxis[] = "CalcBaseBoneForwardAxis";
inline constexpr char CalcBaseBoneUpAxis[] = "CalcBaseBoneUpAxis";
inline constexpr char CalcBaseBonePositionOffset[] = "CalcBaseBonePositionOffset";
inline constexpr char CalcBaseBoneRotationOffset[] = "CalcBaseBoneRotationOffset";
inline constexpr char HorizontalBoundaryMin[] = "HorizontalBoundaryMin";
inline constexpr char HorizontalBoundaryMax[] = "HorizontalBoundaryMax";
inline constexpr char VerticalBoundaryMin[] = "VerticalBoundaryMin";
inline constexpr char VerticalBoundaryMax[] = "VerticalBoundaryMax";
inline constexpr char SwitchingMarginH[] = "SwitchingMarginH";
inline constexpr char SwitchingMarginV[] = "SwitchingMarginV";
inline constexpr char EyePatternPriorityType[] = "EyePatternPriorityType";
}  // namespace EyeTexturePatternControllerParamKeys

namespace __attribute__((visibility("hidden"))) EyeTexturePatternControllerParamDefaults {
extern const sead::SafeString CalcBaseBoneName;
extern const EyeTexturePatternControllerParamCalcBaseBoneForwardAxisValue CalcBaseBoneForwardAxis;
extern const EyeTexturePatternControllerParamCalcBaseBoneForwardAxisValue CalcBaseBoneUpAxis;
extern const sead::Vector3f CalcBaseBonePositionOffset;
extern const sead::Vector3f CalcBaseBoneRotationOffset;
extern const float HorizontalBoundaryMin;  // retail default: -20.0f (@ 0x83f8a494)
extern const float HorizontalBoundaryMax;  // retail default: 20.0f (@ 0x83f8a498)
extern const float VerticalBoundaryMin;  // retail default: -10.0f (@ 0x83f8a49c)
extern const float VerticalBoundaryMax;  // retail default: 30.0f (@ 0x83f8a4a0)
extern const float SwitchingMarginH;  // retail default: 5.0f (@ 0x83f8a4a4)
extern const float SwitchingMarginV;  // retail default: 5.0f (@ 0x83f8a4a8)
extern const EyeTexturePatternControllerParamEyePatternPriorityTypeValue EyePatternPriorityType;
}  // namespace EyeTexturePatternControllerParamDefaults

pp::VisitResult EyeTexturePatternControllerParam::vfn_18(pp::ParamVisitor& visitor) {
#define VISIT_FIELD(Owner, Key, Index) \
    if (PP_PARAM_EXPECT_INDEXED_STOP(Index, visitor.field<Owner>(this, EyeTexturePatternControllerParamKeys::Key, m##Key, &EyeTexturePatternControllerParam::m##Key##Override, \
                             Index, EyeTexturePatternControllerParamDefaults::Key))) \
        return pp::VisitResult::Stop

    VISIT_FIELD(EyeTexturePatternControllerParam, CalcBaseBoneName, 0);
    VISIT_FIELD(EyeTexturePatternControllerParam, CalcBaseBoneForwardAxis, 1);
    VISIT_FIELD(EyeTexturePatternControllerParam, CalcBaseBoneUpAxis, 2);
    VISIT_FIELD(EyeTexturePatternControllerParam, CalcBaseBonePositionOffset, 3);
    VISIT_FIELD(EyeTexturePatternControllerParam, CalcBaseBoneRotationOffset, 4);
    VISIT_FIELD(EyeTexturePatternControllerParam, HorizontalBoundaryMin, 5);
    VISIT_FIELD(EyeTexturePatternControllerParam, HorizontalBoundaryMax, 6);
    VISIT_FIELD(EyeTexturePatternControllerParam, VerticalBoundaryMin, 7);
    VISIT_FIELD(EyeTexturePatternControllerParam, VerticalBoundaryMax, 8);
    VISIT_FIELD(EyeTexturePatternControllerParam, SwitchingMarginH, 9);
    VISIT_FIELD(EyeTexturePatternControllerParam, SwitchingMarginV, 10);
    VISIT_FIELD(EyeTexturePatternControllerParam, EyePatternPriorityType, 11);

#undef VISIT_FIELD
    return pp::VisitResult::Continue;
}

}  // namespace phive
