#include "agl/aglRenderingValueAccess.h"
#include "pp/ppAccessorValueField.h"
#include "pp/ppParamVisitProfile.h"

namespace pp {
extern template class TypedParam<bool>;
extern template class TypedParam<float>;
extern template class TypedParam<int>;
extern template class TypedParam<pp::Color4f>;
extern template class TypedParam<sead::SafeString>;
extern template class TypedParam<sead::Vector2f>;
extern template class TypedParam<sead::Vector3f>;
}  // namespace pp

namespace agl {

namespace [[gnu::visibility("hidden")]] ColorCorrectionStepHSBParamValueAccess {
pp::VisitResult visitBase(ColorCorrectionStepHSBParam& owner, pp::ValueVisitor& visitor);

inline constexpr char kHue[] = "Hue";
inline constexpr char kSaturation[] = "Saturation";
inline constexpr char kBrightness[] = "Brightness";

float& getHue(ColorCorrectionStepHSBParam& owner);
float& getSaturation(ColorCorrectionStepHSBParam& owner);
float& getBrightness(ColorCorrectionStepHSBParam& owner);
}  // namespace ColorCorrectionStepHSBParamValueAccess

pp::VisitResult visitValues(ColorCorrectionStepHSBParam& owner, pp::ValueVisitor& visitor) {
    namespace fields = ColorCorrectionStepHSBParamValueAccess;

    if (PP_PARAM_EXPECT_BASE_STOP(fields::visitBase(owner, visitor) == pp::VisitResult::Stop))
        return pp::VisitResult::Stop;

    return pp::visitValueFields(owner, visitor,
        pp::AccessorValueField<&fields::getHue>{fields::kHue},
        pp::AccessorValueField<&fields::getSaturation>{fields::kSaturation},
        pp::AccessorValueField<&fields::getBrightness>{fields::kBrightness});
}

namespace [[gnu::visibility("hidden")]] CubeMapUnitParamValueAccess {
inline constexpr char kName[] = "Name";
inline constexpr char kPosition[] = "Position";
inline constexpr char kNear[] = "Near";
inline constexpr char kFar[] = "Far";
inline constexpr char kGaussianRepetitionNum[] = "GaussianRepetitionNum";
inline constexpr char kRenderingRepetitionNum[] = "RenderingRepetitionNum";
inline constexpr char kEnable[] = "Enable";

sead::SafeString& getName(CubeMapUnitParam& owner);
sead::Vector3f& getPosition(CubeMapUnitParam& owner);
float& getNear(CubeMapUnitParam& owner);
float& getFar(CubeMapUnitParam& owner);
int& getGaussianRepetitionNum(CubeMapUnitParam& owner);
int& getRenderingRepetitionNum(CubeMapUnitParam& owner);
bool& getEnable(CubeMapUnitParam& owner);
}  // namespace CubeMapUnitParamValueAccess

pp::VisitResult visitValues(CubeMapUnitParam& owner, pp::ValueVisitor& visitor) {
    namespace fields = CubeMapUnitParamValueAccess;

    return pp::visitValueFields(owner, visitor,
        pp::AccessorValueField<&fields::getName>{fields::kName},
        pp::AccessorValueField<&fields::getPosition>{fields::kPosition},
        pp::AccessorValueField<&fields::getNear>{fields::kNear},
        pp::AccessorValueField<&fields::getFar>{fields::kFar},
        pp::AccessorValueField<&fields::getGaussianRepetitionNum>{fields::kGaussianRepetitionNum},
        pp::AccessorValueField<&fields::getRenderingRepetitionNum>{fields::kRenderingRepetitionNum},
        pp::AccessorValueField<&fields::getEnable>{fields::kEnable});
}

namespace [[gnu::visibility("hidden")]] DirectionalLightParamValueAccess {
pp::VisitResult visitBase(DirectionalLightParam& owner, pp::ValueVisitor& visitor);

inline constexpr char kDiffuseColor[] = "DiffuseColor";
inline constexpr char kBacksideColor[] = "BacksideColor";
inline constexpr char kIntensity[] = "Intensity";
inline constexpr char kDirection[] = "Direction";
inline constexpr char kViewCoordinate[] = "ViewCoordinate";

pp::Color4f& getDiffuseColor(DirectionalLightParam& owner);
pp::Color4f& getBacksideColor(DirectionalLightParam& owner);
float& getIntensity(DirectionalLightParam& owner);
sead::Vector3f& getDirection(DirectionalLightParam& owner);
bool& getViewCoordinate(DirectionalLightParam& owner);
}  // namespace DirectionalLightParamValueAccess

pp::VisitResult visitValues(DirectionalLightParam& owner, pp::ValueVisitor& visitor) {
    namespace fields = DirectionalLightParamValueAccess;

    if (PP_PARAM_EXPECT_BASE_STOP(fields::visitBase(owner, visitor) == pp::VisitResult::Stop))
        return pp::VisitResult::Stop;

    return pp::visitValueFields(owner, visitor,
        pp::AccessorValueField<&fields::getDiffuseColor>{fields::kDiffuseColor},
        pp::AccessorValueField<&fields::getBacksideColor>{fields::kBacksideColor},
        pp::AccessorValueField<&fields::getIntensity>{fields::kIntensity},
        pp::AccessorValueField<&fields::getDirection>{fields::kDirection},
        pp::AccessorValueField<&fields::getViewCoordinate>{fields::kViewCoordinate});
}

namespace [[gnu::visibility("hidden")]] FogParamValueAccess {
pp::VisitResult visitBase(FogParam& owner, pp::ValueVisitor& visitor);

inline constexpr char kStart[] = "Start";
inline constexpr char kEnd[] = "End";
inline constexpr char kDamp[] = "Damp";
inline constexpr char kColor[] = "Color";
inline constexpr char kDirection[] = "Direction";

float& getStart(FogParam& owner);
float& getEnd(FogParam& owner);
float& getDamp(FogParam& owner);
pp::Color4f& getColor(FogParam& owner);
sead::Vector3f& getDirection(FogParam& owner);
}  // namespace FogParamValueAccess

pp::VisitResult visitValues(FogParam& owner, pp::ValueVisitor& visitor) {
    namespace fields = FogParamValueAccess;

    if (PP_PARAM_EXPECT_BASE_STOP(fields::visitBase(owner, visitor) == pp::VisitResult::Stop))
        return pp::VisitResult::Stop;

    return pp::visitValueFields(owner, visitor,
        pp::AccessorValueField<&fields::getStart>{fields::kStart},
        pp::AccessorValueField<&fields::getEnd>{fields::kEnd},
        pp::AccessorValueField<&fields::getDamp>{fields::kDamp},
        pp::AccessorValueField<&fields::getColor>{fields::kColor},
        pp::AccessorValueField<&fields::getDirection>{fields::kDirection});
}

namespace [[gnu::visibility("hidden")]] OfxLensFlarePresetParamValueAccess {
pp::VisitResult visitBase(OfxLensFlarePresetParam& owner, pp::ValueVisitor& visitor);

inline constexpr char kSizeBaseScale[] = "SizeBaseScale";
inline constexpr char kCoreOcclusionType[] = "CoreOcclusionType";
inline constexpr char kScrEdgeType[] = "ScrEdgeType";
inline constexpr char kScrEdgePow[] = "ScrEdgePow";
inline constexpr char kScrEdgeFlash[] = "ScrEdgeFlash";

float& getSizeBaseScale(OfxLensFlarePresetParam& owner);
int& getCoreOcclusionType(OfxLensFlarePresetParam& owner);
int& getScrEdgeType(OfxLensFlarePresetParam& owner);
float& getScrEdgePow(OfxLensFlarePresetParam& owner);
float& getScrEdgeFlash(OfxLensFlarePresetParam& owner);
}  // namespace OfxLensFlarePresetParamValueAccess

pp::VisitResult visitValues(OfxLensFlarePresetParam& owner, pp::ValueVisitor& visitor) {
    namespace fields = OfxLensFlarePresetParamValueAccess;

    if (PP_PARAM_EXPECT_BASE_STOP(fields::visitBase(owner, visitor) == pp::VisitResult::Stop))
        return pp::VisitResult::Stop;

    return pp::visitValueFields(owner, visitor,
        pp::AccessorValueField<&fields::getSizeBaseScale>{fields::kSizeBaseScale},
        pp::AccessorValueField<&fields::getCoreOcclusionType>{fields::kCoreOcclusionType},
        pp::AccessorValueField<&fields::getScrEdgeType>{fields::kScrEdgeType},
        pp::AccessorValueField<&fields::getScrEdgePow>{fields::kScrEdgePow},
        pp::AccessorValueField<&fields::getScrEdgeFlash>{fields::kScrEdgeFlash});
}

namespace [[gnu::visibility("hidden")]] PlaneLightParamValueAccess {
pp::VisitResult visitBase(PlaneLightParam& owner, pp::ValueVisitor& visitor);

inline constexpr char kType[] = "Type";
inline constexpr char kColor[] = "Color";
inline constexpr char kIntensity[] = "Intensity";
inline constexpr char kPosition[] = "Position";
inline constexpr char kNormal[] = "Normal";
inline constexpr char kTangent[] = "Tangent";
inline constexpr char kRadius[] = "Radius";
inline constexpr char kSourceSize[] = "SourceSize";

int& getType(PlaneLightParam& owner);
pp::Color4f& getColor(PlaneLightParam& owner);
float& getIntensity(PlaneLightParam& owner);
sead::Vector3f& getPosition(PlaneLightParam& owner);
sead::Vector3f& getNormal(PlaneLightParam& owner);
sead::Vector3f& getTangent(PlaneLightParam& owner);
float& getRadius(PlaneLightParam& owner);
sead::Vector2f& getSourceSize(PlaneLightParam& owner);
}  // namespace PlaneLightParamValueAccess

pp::VisitResult visitValues(PlaneLightParam& owner, pp::ValueVisitor& visitor) {
    namespace fields = PlaneLightParamValueAccess;

    if (PP_PARAM_EXPECT_BASE_STOP(fields::visitBase(owner, visitor) == pp::VisitResult::Stop))
        return pp::VisitResult::Stop;

    return pp::visitValueFields(owner, visitor,
        pp::AccessorValueField<&fields::getType>{fields::kType},
        pp::AccessorValueField<&fields::getColor>{fields::kColor},
        pp::AccessorValueField<&fields::getIntensity>{fields::kIntensity},
        pp::AccessorValueField<&fields::getPosition>{fields::kPosition},
        pp::AccessorValueField<&fields::getNormal>{fields::kNormal},
        pp::AccessorValueField<&fields::getTangent>{fields::kTangent},
        pp::AccessorValueField<&fields::getRadius>{fields::kRadius},
        pp::AccessorValueField<&fields::getSourceSize>{fields::kSourceSize});
}

namespace [[gnu::visibility("hidden")]] PointLightParamValueAccess {
pp::VisitResult visitBase(PointLightParam& owner, pp::ValueVisitor& visitor);

inline constexpr char kDiffuseColor[] = "DiffuseColor";
inline constexpr char kPosition[] = "Position";
inline constexpr char kRadius[] = "Radius";
inline constexpr char kSourceRadius[] = "SourceRadius";
inline constexpr char kIntensity[] = "Intensity";
inline constexpr char kDampParam[] = "DampParam";
inline constexpr char kIsEnableShadow[] = "IsEnableShadow";

pp::Color4f& getDiffuseColor(PointLightParam& owner);
sead::Vector3f& getPosition(PointLightParam& owner);
float& getRadius(PointLightParam& owner);
float& getSourceRadius(PointLightParam& owner);
float& getIntensity(PointLightParam& owner);
float& getDampParam(PointLightParam& owner);
bool& getIsEnableShadow(PointLightParam& owner);
}  // namespace PointLightParamValueAccess

pp::VisitResult visitValues(PointLightParam& owner, pp::ValueVisitor& visitor) {
    namespace fields = PointLightParamValueAccess;

    if (PP_PARAM_EXPECT_BASE_STOP(fields::visitBase(owner, visitor) == pp::VisitResult::Stop))
        return pp::VisitResult::Stop;

    return pp::visitValueFields(owner, visitor,
        pp::AccessorValueField<&fields::getDiffuseColor>{fields::kDiffuseColor},
        pp::AccessorValueField<&fields::getPosition>{fields::kPosition},
        pp::AccessorValueField<&fields::getRadius>{fields::kRadius},
        pp::AccessorValueField<&fields::getSourceRadius>{fields::kSourceRadius},
        pp::AccessorValueField<&fields::getIntensity>{fields::kIntensity},
        pp::AccessorValueField<&fields::getDampParam>{fields::kDampParam},
        pp::AccessorValueField<&fields::getIsEnableShadow>{fields::kIsEnableShadow});
}

}  // namespace agl
