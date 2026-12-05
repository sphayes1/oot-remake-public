#include "game/param/gsys/ModelSceneConfigParam.h"
#include "pp/ppGuardedParamType.h"

namespace pp {
template <> struct ParamParent<gsys::ModelSceneConfigParam> { using Type = pp::TypedParamBase; };
extern template class ParamClassInfo<pp::TypedParamBase>;
extern template class TypedParam<bool>;
extern template class TypedParam<float>;
extern template class TypedParam<gsys::ModelSceneConfigParamDepthShadowMtxCalcType0Value>;
extern template class TypedParam<gsys::ModelSceneConfigParamStaticSdwDepthFormatNameValue>;
extern template class TypedParam<gsys::ModelSceneConfigParamStaticSdwShadowMapFormatNameValue>;
extern template class TypedParam<gsys::ModelSceneConfigParamStaticSdwShadowMapTypeValue>;
extern template class TypedParam<int>;
extern template class TypedParam<sead::SafeString>;
extern template class TypedParam<sead::Vector2f>;
extern template class TypedParam<unsigned int>;
}  // namespace pp

namespace gsys {

namespace __attribute__((visibility("hidden"))) ModelSceneConfigParamKeys {
inline constexpr char CreateLightMap[] = "CreateLightMap";
inline constexpr char CreateLightProbe[] = "CreateLightProbe";
inline constexpr char CreateSnapShot[] = "CreateSnapShot";
inline constexpr char CreateDepthShadow[] = "CreateDepthShadow";
inline constexpr char CreateMaskedLight[] = "CreateMaskedLight";
inline constexpr char CreateStaticDepthShadow[] = "CreateStaticDepthShadow";
inline constexpr char CreateEnvCubeMap[] = "CreateEnvCubeMap";
inline constexpr char CreateReflection[] = "CreateReflection";
inline constexpr char ZPrePass[] = "ZPrePass";
inline constexpr char GBuffer[] = "GBuffer";
inline constexpr char GeometryCullingZPrePass[] = "GeometryCullingZPrePass";
inline constexpr char CreateLightPrePass[] = "CreateLightPrePass";
inline constexpr char CreateShadowPrePass[] = "CreateShadowPrePass";
inline constexpr char ForwardSoftEdge[] = "ForwardSoftEdge";
inline constexpr char CreateDecal[] = "CreateDecal";
inline constexpr char CreateSsocclusion[] = "CreateSsocclusion";
inline constexpr char CreateOcclusionQuery[] = "CreateOcclusionQuery";
inline constexpr char CreateZPrePassOcclusionQuery[] = "CreateZPrePassOcclusionQuery";
inline constexpr char CreateSamplesPassedQuery[] = "CreateSamplesPassedQuery";
inline constexpr char CreateDeferredOpaAlphamask[] = "CreateDeferredOpaAlphamask";
inline constexpr char GeometryCullingGBuffer[] = "GeometryCullingGBuffer";
inline constexpr char CreateOutlineSilhouette[] = "CreateOutlineSilhouette";
inline constexpr char CreateVolumeMask[] = "CreateVolumeMask";
inline constexpr char CreateShadowMask[] = "CreateShadowMask";
inline constexpr char CreateRadialBlur[] = "CreateRadialBlur";
inline constexpr char MotionBlur[] = "MotionBlur";
inline constexpr char CreateDof[] = "CreateDof";
inline constexpr char CreateXluZPrePass[] = "CreateXluZPrePass";
inline constexpr char CreateBloom[] = "CreateBloom";
inline constexpr char CreateOccludedEffect[] = "CreateOccludedEffect";
inline constexpr char CreateAutoExposure[] = "CreateAutoExposure";
inline constexpr char CreateHdr[] = "CreateHdr";
inline constexpr char CreateColorCorrection[] = "CreateColorCorrection";
inline constexpr char CreateDlss[] = "CreateDlss";
inline constexpr char CreateFilterAa[] = "CreateFilterAa";
inline constexpr char CreateNdsr[] = "CreateNdsr";
inline constexpr char OpaPolygonOffset[] = "OpaPolygonOffset";
inline constexpr char OpaPolygonScale[] = "OpaPolygonScale";
inline constexpr char XluPolygonOffset[] = "XluPolygonOffset";
inline constexpr char XluPolygonScale[] = "XluPolygonScale";
inline constexpr char RevPolygonOffset[] = "RevPolygonOffset";
inline constexpr char RevPolygonScale[] = "RevPolygonScale";
inline constexpr char LmMaxFrontOnly[] = "LmMaxFrontOnly";
inline constexpr char LmMaxFrontAndBack[] = "LmMaxFrontAndBack";
inline constexpr char LmMaxCubeMap[] = "LmMaxCubeMap";
inline constexpr char LightMapSizeSphere[] = "LightMapSizeSphere";
inline constexpr char LightMapCube[] = "LightMapCube";
inline constexpr char LightMapAmbientLight[] = "LightMapAmbientLight";
inline constexpr char LightMapHemiSphereLight[] = "LightMapHemiSphereLight";
inline constexpr char LightMapDirectionalLight[] = "LightMapDirectionalLight";
inline constexpr char CubeMapMaxTexNum[] = "CubeMapMaxTexNum";
inline constexpr char CubeMapMaxTexWidth[] = "CubeMapMaxTexWidth";
inline constexpr char CubeMapCreateMipLevelNum[] = "CubeMapCreateMipLevelNum";
inline constexpr char CubeMapValidMipLevelNum[] = "CubeMapValidMipLevelNum";
inline constexpr char CubeMapParallelUpdateNum[] = "CubeMapParallelUpdateNum";
inline constexpr char CubeMapEnableReversedZ[] = "CubeMapEnableReversedZ";
inline constexpr char LightPrepassTextureHalf[] = "LightPrepassTextureHalf";
inline constexpr char UseDecalAo[] = "UseDecalAo";
inline constexpr char DecalAoObjectMax[] = "DecalAoObjectMax";
inline constexpr char DecalAoTextureMax[] = "DecalAoTextureMax";
inline constexpr char DecalAoTextureWidth[] = "DecalAoTextureWidth";
inline constexpr char DecalAoTextureHeight[] = "DecalAoTextureHeight";
inline constexpr char DecalAoTextureCannelNum[] = "DecalAoTextureCannelNum";
inline constexpr char DecalAoRequestQueueNum[] = "DecalAoRequestQueueNum";
inline constexpr char DecalTrailMax[] = "DecalTrailMax";
inline constexpr char UseDecalBuffer[] = "UseDecalBuffer";
inline constexpr char UseDecalTrail[] = "UseDecalTrail";
inline constexpr char BloomCorrectDepth[] = "BloomCorrectDepth";
inline constexpr char DofUseRawDepth[] = "DofUseRawDepth";
inline constexpr char ColorCorrection3dbakeTexwidth[] = "ColorCorrection3dbakeTexwidth";
inline constexpr char MaskedLightShadowOnly[] = "MaskedLightShadowOnly";
inline constexpr char DepthShadowTexWidth[] = "DepthShadowTexWidth";
inline constexpr char DepthShadowTexHeight[] = "DepthShadowTexHeight";
inline constexpr char DepthShadowEnableBbClip[] = "DepthShadowEnableBbClip";
inline constexpr char DepthShadowCheckOnly[] = "DepthShadowCheckOnly";
inline constexpr char DepthShadowMatrixViewCoordinate[] = "DepthShadowMatrixViewCoordinate";
inline constexpr char DepthShadowForceArray[] = "DepthShadowForceArray";
inline constexpr char DepthShadowNearFarMargin[] = "DepthShadowNearFarMargin";
inline constexpr char DepthShadowPolygonOffset[] = "DepthShadowPolygonOffset";
inline constexpr char DepthShadowPolygonScale[] = "DepthShadowPolygonScale";
inline constexpr char DepthShadowClipPlaneEnable[] = "DepthShadowClipPlaneEnable";
inline constexpr char DepthShadowExClipPlaneNum[] = "DepthShadowExClipPlaneNum";
inline constexpr char DepthShadowPcfOffset[] = "DepthShadowPcfOffset";
inline constexpr char DepthShadowRefvalueThreshold0[] = "DepthShadowRefvalueThreshold0";
inline constexpr char DepthShadowMtxCalcType0[] = "DepthShadowMtxCalcType0";
inline constexpr char DepthShadowRefvalueThreshold1[] = "DepthShadowRefvalueThreshold1";
inline constexpr char DepthShadowMtxCalcType1[] = "DepthShadowMtxCalcType1";
inline constexpr char DepthShadowRefvalueThreshold2[] = "DepthShadowRefvalueThreshold2";
inline constexpr char DepthShadowMtxCalcType2[] = "DepthShadowMtxCalcType2";
inline constexpr char DepthShadowRefvalueThreshold3[] = "DepthShadowRefvalueThreshold3";
inline constexpr char DepthShadowMtxCalcType3[] = "DepthShadowMtxCalcType3";
inline constexpr char DepthShadowAfterGBuffer[] = "DepthShadowAfterGBuffer";
inline constexpr char DepthShadowDrawTiming[] = "DepthShadowDrawTiming";
inline constexpr char DepthShadowUseUniformMtx0[] = "DepthShadowUseUniformMtx0";
inline constexpr char DepthShadowCascadeNum0[] = "DepthShadowCascadeNum0";
inline constexpr char DepthShadowNear00[] = "DepthShadowNear00";
inline constexpr char DepthShadowNear01[] = "DepthShadowNear01";
inline constexpr char DepthShadowNear02[] = "DepthShadowNear02";
inline constexpr char DepthShadowNear03[] = "DepthShadowNear03";
inline constexpr char DepthShadowFar0[] = "DepthShadowFar0";
inline constexpr char DepthShadowOffsetNear0[] = "DepthShadowOffsetNear0";
inline constexpr char DepthShadowOffsetFar0[] = "DepthShadowOffsetFar0";
inline constexpr char StaticSdwShadowMapType[] = "StaticSdwShadowMapType";
inline constexpr char StaticSdwWidth[] = "StaticSdwWidth";
inline constexpr char StaticSdwMipLevelNum[] = "StaticSdwMipLevelNum";
inline constexpr char StaticSdwDepthFormatName[] = "StaticSdwDepthFormatName";
inline constexpr char StaticSdwShadowMapFormatName[] = "StaticSdwShadowMapFormatName";
inline constexpr char StaticSdwEsmCoeff[] = "StaticSdwEsmCoeff";
inline constexpr char StaticSdwBias[] = "StaticSdwBias";
inline constexpr char ProjectionShadowNum[] = "ProjectionShadowNum";
inline constexpr char ProjShadowMatrixViewCoordinate[] = "ProjShadowMatrixViewCoordinate";
inline constexpr char SsaoIsDepthFull[] = "SsaoIsDepthFull";
inline constexpr char ShadowPrePassUseRawDepth[] = "ShadowPrePassUseRawDepth";
inline constexpr char ReleaseShadowPrePassAtXlu[] = "ReleaseShadowPrePassAtXlu";
inline constexpr char LinearLightingEnable[] = "LinearLightingEnable";
inline constexpr char HizExpandEnable[] = "HizExpandEnable";
inline constexpr char NldEnable[] = "NldEnable";
inline constexpr char Nld32bit[] = "Nld32bit";
inline constexpr char NldHalf32bit[] = "NldHalf32bit";
inline constexpr char DepthReduce[] = "DepthReduce";
inline constexpr char ZPrePassSelectable[] = "ZPrePassSelectable";
inline constexpr char ZPrePassSelectableDrawBeforeMat[] = "ZPrePassSelectableDrawBeforeMat";
inline constexpr char IndirectBufferLDR[] = "IndirectBufferLDR";
inline constexpr char ReducedBuffer16bit[] = "ReducedBuffer16bit";
inline constexpr char ReducedBufferEdgeAdjustBake[] = "ReducedBufferEdgeAdjustBake";
inline constexpr char ReducedBufferBlurAdjustBake[] = "ReducedBufferBlurAdjustBake";
inline constexpr char ReducedBufferEdgeAdjust[] = "ReducedBufferEdgeAdjust";
inline constexpr char ReducedBufferEdgeAdjustCoeff[] = "ReducedBufferEdgeAdjustCoeff";
inline constexpr char ReducedBufferDrawTimingType[] = "ReducedBufferDrawTimingType";
inline constexpr char ReducedQuarterDepthAutoDetect[] = "ReducedQuarterDepthAutoDetect";
inline constexpr char BaseResoWidth[] = "BaseResoWidth";
inline constexpr char BaseResoHeight[] = "BaseResoHeight";
inline constexpr char ViewFrustumCluster[] = "ViewFrustumCluster";
inline constexpr char ViewFrustumClusterListTypeNum[] = "ViewFrustumClusterListTypeNum";
inline constexpr char ViewFrustumClusterSizeX[] = "ViewFrustumClusterSizeX";
inline constexpr char ViewFrustumClusterSizeY[] = "ViewFrustumClusterSizeY";
inline constexpr char ViewFrustumClusterSizeZ[] = "ViewFrustumClusterSizeZ";
inline constexpr char ViewFrustumClusterNum[] = "ViewFrustumClusterNum";
inline constexpr char ViewFrustumClusterCubemap[] = "ViewFrustumClusterCubemap";
inline constexpr char ViewFrustumClusterCubemapListTy[] = "ViewFrustumClusterCubemapListTy";
inline constexpr char ViewFrustumClusterCubemapSizeX[] = "ViewFrustumClusterCubemapSizeX";
inline constexpr char ViewFrustumClusterCubemapSizeY[] = "ViewFrustumClusterCubemapSizeY";
inline constexpr char ViewFrustumClusterCubemapSizeZ[] = "ViewFrustumClusterCubemapSizeZ";
inline constexpr char GBufferAlbedoSrgb[] = "GBufferAlbedoSrgb";
inline constexpr char GBufferAlbedoReduceNearest[] = "GBufferAlbedoReduceNearest";
inline constexpr char GBufferNormal8bit[] = "GBufferNormal8bit";
inline constexpr char GBufferNormalDisableReduce[] = "GBufferNormalDisableReduce";
inline constexpr char GBufferNormalZSignW[] = "GBufferNormalZSignW";
inline constexpr char GBufferNormalReduceNearest[] = "GBufferNormalReduceNearest";
inline constexpr char GBufferDepth[] = "GBufferDepth";
inline constexpr char GBufferMaterialIdFormat[] = "GBufferMaterialIdFormat";
inline constexpr char ForwardSoftEdgeCopyAndRef[] = "ForwardSoftEdgeCopyAndRef";
inline constexpr char ForwardSoftEdgeForceBlend[] = "ForwardSoftEdgeForceBlend";
inline constexpr char WaterUpdateNldFull[] = "WaterUpdateNldFull";
inline constexpr char WaterResolutionHalf[] = "WaterResolutionHalf";
inline constexpr char WaterDrawBackReducedLinearDepth[] = "WaterDrawBackReducedLinearDepth";
inline constexpr char WaterDrawBackReducedRawDepth[] = "WaterDrawBackReducedRawDepth";
inline constexpr char GpuStressAnalyzerEnable[] = "GpuStressAnalyzerEnable";
inline constexpr char GpuStressAnalyzerReduceBufferen[] = "GpuStressAnalyzerReduceBufferen";
inline constexpr char InitFilterAaSmaaResTextures[] = "InitFilterAaSmaaResTextures";
inline constexpr char DlssMaxOutputSize[] = "DlssMaxOutputSize";
inline constexpr char CubemapArray[] = "CubemapArray";
inline constexpr char CubemapDynamicRange[] = "CubemapDynamicRange";
inline constexpr char CubemapHdrComposePower[] = "CubemapHdrComposePower";
inline constexpr char CubemapMaxModelUnitNum[] = "CubemapMaxModelUnitNum";
inline constexpr char CubemapMaxShapeNum[] = "CubemapMaxShapeNum";
inline constexpr char CubemapDisableEncode[] = "CubemapDisableEncode";
inline constexpr char ModelSceneEnvDataSetNum[] = "ModelSceneEnvDataSetNum";
inline constexpr char EnvSturctSize[] = "EnvSturctSize";
inline constexpr char EnvObjDataArrayEnable[] = "EnvObjDataArrayEnable";
inline constexpr char EnvObjDataNum[] = "EnvObjDataNum";
inline constexpr char EnvObjForLightprepass[] = "EnvObjForLightprepass";
inline constexpr char EnvObjGenName0[] = "EnvObjGenName0";
inline constexpr char EnvObjGenNum0[] = "EnvObjGenNum0";
inline constexpr char EnvObjGenName1[] = "EnvObjGenName1";
inline constexpr char EnvObjGenNum1[] = "EnvObjGenNum1";
inline constexpr char EnvObjGenName2[] = "EnvObjGenName2";
inline constexpr char EnvObjGenNum2[] = "EnvObjGenNum2";
inline constexpr char EnvObjGenName3[] = "EnvObjGenName3";
inline constexpr char EnvObjGenNum3[] = "EnvObjGenNum3";
inline constexpr char EnvObjGenName4[] = "EnvObjGenName4";
inline constexpr char EnvObjGenNum4[] = "EnvObjGenNum4";
inline constexpr char EnvObjGenName5[] = "EnvObjGenName5";
inline constexpr char EnvObjGenNum5[] = "EnvObjGenNum5";
inline constexpr char EnvObjGenName6[] = "EnvObjGenName6";
inline constexpr char EnvObjGenNum6[] = "EnvObjGenNum6";
inline constexpr char EnvObjGenName7[] = "EnvObjGenName7";
inline constexpr char EnvObjGenNum7[] = "EnvObjGenNum7";
inline constexpr char EnvObjGenName8[] = "EnvObjGenName8";
inline constexpr char EnvObjGenNum8[] = "EnvObjGenNum8";
inline constexpr char EnvObjGenName9[] = "EnvObjGenName9";
inline constexpr char EnvObjGenNum9[] = "EnvObjGenNum9";
inline constexpr char EnvObjGenName10[] = "EnvObjGenName10";
inline constexpr char EnvObjGenNum10[] = "EnvObjGenNum10";
inline constexpr char EnvObjGenName11[] = "EnvObjGenName11";
inline constexpr char EnvObjGenNum11[] = "EnvObjGenNum11";
inline constexpr char EnvObjGenName12[] = "EnvObjGenName12";
inline constexpr char EnvObjGenNum12[] = "EnvObjGenNum12";
inline constexpr char EnvObjGenName13[] = "EnvObjGenName13";
inline constexpr char EnvObjGenNum13[] = "EnvObjGenNum13";
inline constexpr char EnvObjGenName14[] = "EnvObjGenName14";
inline constexpr char EnvObjGenNum14[] = "EnvObjGenNum14";
inline constexpr char EnvObjGenName15[] = "EnvObjGenName15";
inline constexpr char EnvObjGenNum15[] = "EnvObjGenNum15";
inline constexpr char EnvObjGenName16[] = "EnvObjGenName16";
inline constexpr char EnvObjGenNum16[] = "EnvObjGenNum16";
inline constexpr char EnvObjGenName17[] = "EnvObjGenName17";
inline constexpr char EnvObjGenNum17[] = "EnvObjGenNum17";
inline constexpr char EnvObjGenName18[] = "EnvObjGenName18";
inline constexpr char EnvObjGenNum18[] = "EnvObjGenNum18";
inline constexpr char EnvObjGenName19[] = "EnvObjGenName19";
inline constexpr char EnvObjGenNum19[] = "EnvObjGenNum19";
inline constexpr char EnvObjGenName20[] = "EnvObjGenName20";
inline constexpr char EnvObjGenNum20[] = "EnvObjGenNum20";
inline constexpr char EnvObjGenName21[] = "EnvObjGenName21";
inline constexpr char EnvObjGenNum21[] = "EnvObjGenNum21";
inline constexpr char EnvObjGenName22[] = "EnvObjGenName22";
inline constexpr char EnvObjGenNum22[] = "EnvObjGenNum22";
inline constexpr char EnvObjGenName23[] = "EnvObjGenName23";
inline constexpr char EnvObjGenNum23[] = "EnvObjGenNum23";
inline constexpr char EnvObjGenName24[] = "EnvObjGenName24";
inline constexpr char EnvObjGenNum24[] = "EnvObjGenNum24";
inline constexpr char EnvObjGenName25[] = "EnvObjGenName25";
inline constexpr char EnvObjGenNum25[] = "EnvObjGenNum25";
inline constexpr char EnvObjGenName26[] = "EnvObjGenName26";
inline constexpr char EnvObjGenNum26[] = "EnvObjGenNum26";
inline constexpr char EnvObjGenName27[] = "EnvObjGenName27";
inline constexpr char EnvObjGenNum27[] = "EnvObjGenNum27";
inline constexpr char EnvObjGenName28[] = "EnvObjGenName28";
inline constexpr char EnvObjGenNum28[] = "EnvObjGenNum28";
inline constexpr char EnvObjGenName29[] = "EnvObjGenName29";
inline constexpr char EnvObjGenNum29[] = "EnvObjGenNum29";
inline constexpr char EnvObjGenName30[] = "EnvObjGenName30";
inline constexpr char EnvObjGenNum30[] = "EnvObjGenNum30";
inline constexpr char EnvObjGenName31[] = "EnvObjGenName31";
inline constexpr char EnvObjGenNum31[] = "EnvObjGenNum31";
inline constexpr char EnvObjPointLightNum[] = "EnvObjPointLightNum";
inline constexpr char EnvObjPointLightRigNum[] = "EnvObjPointLightRigNum";
inline constexpr char EnvObjSpotLightNum[] = "EnvObjSpotLightNum";
inline constexpr char EnvObjSpotLightRigNum[] = "EnvObjSpotLightRigNum";
inline constexpr char EnvObjMaskedSpotLightNum[] = "EnvObjMaskedSpotLightNum";
inline constexpr char EnvObjMaskedSpotLightRigNum[] = "EnvObjMaskedSpotLightRigNum";
inline constexpr char EnvObjMaskedProjLightNum[] = "EnvObjMaskedProjLightNum";
inline constexpr char EnvObjPlaneLightNum[] = "EnvObjPlaneLightNum";
inline constexpr char EnvObjPlaneLightRigNum[] = "EnvObjPlaneLightRigNum";
inline constexpr char OfxNumLensFlare[] = "OfxNumLensFlare";
inline constexpr char OfxNumLensFlarePreset[] = "OfxNumLensFlarePreset";
inline constexpr char OfxNumLensFlareDynamic[] = "OfxNumLensFlareDynamic";
inline constexpr char OfxNumLensFlareDynamicPreset[] = "OfxNumLensFlareDynamicPreset";
inline constexpr char OfxNumLensFlareRig[] = "OfxNumLensFlareRig";
inline constexpr char OfxNumLensFlareRigObj[] = "OfxNumLensFlareRigObj";
inline constexpr char OfxNumLensFlareRigPreset[] = "OfxNumLensFlareRigPreset";
inline constexpr char OfxNumLargeLensFlareRig[] = "OfxNumLargeLensFlareRig";
inline constexpr char OfxNumLargeLensFlareRigObj[] = "OfxNumLargeLensFlareRigObj";
inline constexpr char OfxNumLargeLensFlareRigPreset[] = "OfxNumLargeLensFlareRigPreset";
inline constexpr char ModelNum[] = "ModelNum";
inline constexpr char ModelUnitNum[] = "ModelUnitNum";
inline constexpr char ShapeNum[] = "ShapeNum";
inline constexpr char OcclusionQueryNum[] = "OcclusionQueryNum";
inline constexpr char VisualizeModeVertexColor[] = "VisualizeModeVertexColor";
inline constexpr char VisualizeModeVertexNormal[] = "VisualizeModeVertexNormal";
inline constexpr char VisualizeModeVertexTangent[] = "VisualizeModeVertexTangent";
inline constexpr char VisualizeModeVertexBinormal[] = "VisualizeModeVertexBinormal";
inline constexpr char VisualizeModeAlbedo[] = "VisualizeModeAlbedo";
inline constexpr char VisualizeModeRoughness[] = "VisualizeModeRoughness";
inline constexpr char VisualizeModeMetalness[] = "VisualizeModeMetalness";
inline constexpr char VisualizeModeNormal[] = "VisualizeModeNormal";
inline constexpr char VisualizeModeNormalLight[] = "VisualizeModeNormalLight";
inline constexpr char VisualizeModeDiffuse[] = "VisualizeModeDiffuse";
inline constexpr char VisualizeModeSpecular[] = "VisualizeModeSpecular";
inline constexpr char VisualizeModeEmission[] = "VisualizeModeEmission";
inline constexpr char VisualizeModeShadow[] = "VisualizeModeShadow";
inline constexpr char VisualizeModeDepthshadow[] = "VisualizeModeDepthshadow";
inline constexpr char VisualizeModeStaticDepthshadow[] = "VisualizeModeStaticDepthshadow";
inline constexpr char VisualizeModeProjectionShadow[] = "VisualizeModeProjectionShadow";
inline constexpr char VisualizeModeAo[] = "VisualizeModeAo";
inline constexpr char VisualizeModeBakeShadow[] = "VisualizeModeBakeShadow";
inline constexpr char VisualizeModeBakeAo[] = "VisualizeModeBakeAo";
inline constexpr char VisualizeModeBakeLight[] = "VisualizeModeBakeLight";
inline constexpr char VisualizeModeLodLevel[] = "VisualizeModeLodLevel";
inline constexpr char VisualizeModeLocalAo[] = "VisualizeModeLocalAo";
inline constexpr char VisualizeModeCavity[] = "VisualizeModeCavity";
inline constexpr char VisualizeModeSpecularLevel[] = "VisualizeModeSpecularLevel";
inline constexpr char VisualizeModeDirectIlmOcl[] = "VisualizeModeDirectIlmOcl";
inline constexpr char VisualizeModeDiffuseDirect[] = "VisualizeModeDiffuseDirect";
inline constexpr char VisualizeModeSpecularDirect[] = "VisualizeModeSpecularDirect";
inline constexpr char VisualizeModeDiffuseAmbient[] = "VisualizeModeDiffuseAmbient";
inline constexpr char VisualizeModeSpecularAmbient[] = "VisualizeModeSpecularAmbient";
inline constexpr char VisualizeModeTransmission[] = "VisualizeModeTransmission";
inline constexpr char VisualizeModeMeshletConeCutoff[] = "VisualizeModeMeshletConeCutoff";
inline constexpr char VisualizeModeMeshletId[] = "VisualizeModeMeshletId";
inline constexpr char VisualizeModeMeshletAabb[] = "VisualizeModeMeshletAabb";
inline constexpr char UserVisualizeClrName0[] = "UserVisualizeClrName0";
inline constexpr char UserVisualizeClrName1[] = "UserVisualizeClrName1";
inline constexpr char UserVisualizeClrName2[] = "UserVisualizeClrName2";
inline constexpr char UserVisualizeClrName3[] = "UserVisualizeClrName3";
inline constexpr char UserVisualizeClrName4[] = "UserVisualizeClrName4";
inline constexpr char UserVisualizeClrName5[] = "UserVisualizeClrName5";
inline constexpr char UserVisualizeClrName6[] = "UserVisualizeClrName6";
inline constexpr char UserVisualizeClrName7[] = "UserVisualizeClrName7";
inline constexpr char UserVisualizeClrName8[] = "UserVisualizeClrName8";
inline constexpr char UserVisualizeClrName9[] = "UserVisualizeClrName9";
inline constexpr char UserVisualizeClrName10[] = "UserVisualizeClrName10";
inline constexpr char UserVisualizeClrName11[] = "UserVisualizeClrName11";
inline constexpr char UserVisualizeClrName12[] = "UserVisualizeClrName12";
inline constexpr char UserVisualizeClrName13[] = "UserVisualizeClrName13";
inline constexpr char UserVisualizeClrName14[] = "UserVisualizeClrName14";
inline constexpr char UserVisualizeClrName15[] = "UserVisualizeClrName15";
inline constexpr char UserVisualizeTexName0[] = "UserVisualizeTexName0";
inline constexpr char UserVisualizeTexName1[] = "UserVisualizeTexName1";
inline constexpr char UserVisualizeTexName2[] = "UserVisualizeTexName2";
inline constexpr char UserVisualizeTexName3[] = "UserVisualizeTexName3";
inline constexpr char UserVisualizeTexName4[] = "UserVisualizeTexName4";
inline constexpr char UserVisualizeTexName5[] = "UserVisualizeTexName5";
inline constexpr char UserVisualizeTexName6[] = "UserVisualizeTexName6";
inline constexpr char UserVisualizeTexName7[] = "UserVisualizeTexName7";
inline constexpr char UserVisualizeTexName8[] = "UserVisualizeTexName8";
inline constexpr char UserVisualizeTexName9[] = "UserVisualizeTexName9";
inline constexpr char UserVisualizeTexName10[] = "UserVisualizeTexName10";
inline constexpr char UserVisualizeTexName11[] = "UserVisualizeTexName11";
inline constexpr char UserVisualizeTexName12[] = "UserVisualizeTexName12";
inline constexpr char UserVisualizeTexName13[] = "UserVisualizeTexName13";
inline constexpr char UserVisualizeTexName14[] = "UserVisualizeTexName14";
inline constexpr char UserVisualizeTexName15[] = "UserVisualizeTexName15";
inline constexpr char DeferredShadingModel[] = "DeferredShadingModel";
inline constexpr char DeferredShadingModel1[] = "DeferredShadingModel1";
inline constexpr char DeferredShadingModel2[] = "DeferredShadingModel2";
inline constexpr char DeferredShadingModel3[] = "DeferredShadingModel3";
inline constexpr char DeferredShadingModel4[] = "DeferredShadingModel4";
inline constexpr char DeferredShadingModel5[] = "DeferredShadingModel5";
inline constexpr char DeferredShadingModel6[] = "DeferredShadingModel6";
inline constexpr char DeferredShadingModel7[] = "DeferredShadingModel7";
inline constexpr char SceneMaterialModel[] = "SceneMaterialModel";
inline constexpr char GeometryCullingUnitNum[] = "GeometryCullingUnitNum";
inline constexpr char GeometryCullingBufferSize[] = "GeometryCullingBufferSize";
inline constexpr char EnableMotionBuffer[] = "EnableMotionBuffer";
inline constexpr char MotionVectors3D[] = "MotionVectors3D";
}  // namespace ModelSceneConfigParamKeys

namespace __attribute__((visibility("hidden"))) ModelSceneConfigParamDefaults {
extern const bool CreateLightMap;  // retail default: true (@ 0x83f4a708)
extern const bool CreateLightProbe;  // retail default: false (@ 0x83f4a709)
extern const bool CreateSnapShot;  // retail default: false (@ 0x83f4a70a)
extern const bool CreateDepthShadow;  // retail default: false (@ 0x83f4a70b)
extern const bool CreateMaskedLight;  // retail default: false (@ 0x83f4a70c)
extern const bool CreateStaticDepthShadow;  // retail default: false (@ 0x83f4a70d)
extern const bool CreateEnvCubeMap;  // retail default: true (@ 0x83f4a70e)
extern const bool CreateReflection;  // retail default: false (@ 0x83f4a70f)
extern const bool ZPrePass;  // retail default: false (@ 0x83f4a710)
extern const bool GBuffer;  // retail default: false (@ 0x83f4a711)
extern const bool GeometryCullingZPrePass;  // retail default: false (@ 0x83f4a712)
extern const bool CreateLightPrePass;  // retail default: false (@ 0x83f4a713)
extern const bool CreateShadowPrePass;  // retail default: false (@ 0x83f4a714)
extern const bool ForwardSoftEdge;  // retail default: false (@ 0x83f4a715)
extern const bool CreateDecal;  // retail default: false (@ 0x83f4a716)
extern const bool CreateSsocclusion;  // retail default: false (@ 0x83f4a717)
extern const bool CreateOcclusionQuery;  // retail default: false (@ 0x83f4a718)
extern const bool CreateZPrePassOcclusionQuery;  // retail default: false (@ 0x83f4a719)
extern const bool CreateSamplesPassedQuery;  // retail default: false (@ 0x83f4a71a)
extern const bool CreateDeferredOpaAlphamask;  // retail default: false (@ 0x83f4a71b)
extern const bool GeometryCullingGBuffer;  // retail default: false (@ 0x83f4a71c)
extern const bool CreateOutlineSilhouette;  // retail default: false (@ 0x83f4a71d)
extern const bool CreateVolumeMask;  // retail default: false (@ 0x83f4a71e)
extern const bool CreateShadowMask;  // retail default: false (@ 0x83f4a71f)
extern const bool CreateRadialBlur;  // retail default: false (@ 0x83f4a720)
extern const bool MotionBlur;  // retail default: false (@ 0x83f4a721)
extern const bool CreateDof;  // retail default: true (@ 0x83f4a722)
extern const bool CreateXluZPrePass;  // retail default: true (@ 0x83f4a723)
extern const bool CreateBloom;  // retail default: true (@ 0x83f4a724)
extern const bool CreateOccludedEffect;  // retail default: false (@ 0x83f4a725)
extern const bool CreateAutoExposure;  // retail default: false (@ 0x83f4a726)
extern const bool CreateHdr;  // retail default: true (@ 0x83f4a727)
extern const bool CreateColorCorrection;  // retail default: true (@ 0x83f4a728)
extern const bool CreateDlss;  // retail default: false (@ 0x83f4a729)
extern const bool CreateFilterAa;  // retail default: true (@ 0x83f4a72a)
extern const bool CreateNdsr;  // retail default: false (@ 0x83f4a72b)
extern const float OpaPolygonOffset;  // retail default: -1.0f (@ 0x83f4a72c)
extern const float OpaPolygonScale;  // retail default: -1.0f (@ 0x83f4a730)
extern const float XluPolygonOffset;  // retail default: -2.5f (@ 0x83f4a734)
extern const float XluPolygonScale;  // retail default: -2.5f (@ 0x83f4a738)
extern const float RevPolygonOffset;  // retail default: 0.0f (@ 0x83f4a73c)
extern const float RevPolygonScale;  // retail default: 0.0f (@ 0x83f4a740)
extern const int LmMaxFrontOnly;  // retail default: 0 (@ 0x83f4a744)
extern const int LmMaxFrontAndBack;  // retail default: 12 (@ 0x83f4a748)
extern const int LmMaxCubeMap;  // retail default: 0 (@ 0x83f4a74c)
extern const int LightMapSizeSphere;  // retail default: 48 (@ 0x83f4a750)
extern const int LightMapCube;  // retail default: 32 (@ 0x83f4a754)
extern const int LightMapAmbientLight;  // retail default: 1 (@ 0x83f4a758)
extern const int LightMapHemiSphereLight;  // retail default: 1 (@ 0x83f4a75c)
extern const int LightMapDirectionalLight;  // retail default: 4 (@ 0x83f4a760)
extern const int CubeMapMaxTexNum;  // retail default: 10 (@ 0x83f4a764)
extern const int CubeMapMaxTexWidth;  // retail default: 256 (@ 0x83f4a768)
extern const int CubeMapCreateMipLevelNum;  // retail default: 15 (@ 0x83f4a76c)
extern const int CubeMapValidMipLevelNum;  // retail default: 15 (@ 0x83f4a770)
extern const int CubeMapParallelUpdateNum;  // retail default: 1 (@ 0x83f4a774)
extern const bool CubeMapEnableReversedZ;  // retail default: false (@ 0x83f4a778)
extern const bool LightPrepassTextureHalf;  // retail default: false (@ 0x83f4a779)
extern const bool UseDecalAo;  // retail default: false (@ 0x83f4a77a)
extern const int DecalAoObjectMax;  // retail default: 32 (@ 0x83f4a77c)
extern const int DecalAoTextureMax;  // retail default: 32 (@ 0x83f4a780)
extern const int DecalAoTextureWidth;  // retail default: 256 (@ 0x83f4a784)
extern const int DecalAoTextureHeight;  // retail default: 256 (@ 0x83f4a788)
extern const int DecalAoTextureCannelNum;  // retail default: 4 (@ 0x83f4a78c)
extern const int DecalAoRequestQueueNum;  // retail default: 64 (@ 0x83f4a790)
extern const int DecalTrailMax;  // retail default: 128 (@ 0x83f4a794)
extern const bool UseDecalBuffer;  // retail default: false (@ 0x83f4a798)
extern const bool UseDecalTrail;  // retail default: false (@ 0x83f4a799)
extern const bool BloomCorrectDepth;  // retail default: false (@ 0x83f4a79a)
extern const bool DofUseRawDepth;  // retail default: false (@ 0x83f4a79b)
extern const int ColorCorrection3dbakeTexwidth;  // retail default: 8 (@ 0x83f4a79c)
extern const bool MaskedLightShadowOnly;  // retail default: false (@ 0x83f4a7a0)
extern const int DepthShadowTexWidth;  // retail default: 1024 (@ 0x83f4a7a4)
extern const int DepthShadowTexHeight;  // retail default: -1 (@ 0x83f4a7a8)
extern const bool DepthShadowEnableBbClip;  // retail default: true (@ 0x83f4a7ac)
extern const bool DepthShadowCheckOnly;  // retail default: false (@ 0x83f4a7ad)
extern const bool DepthShadowMatrixViewCoordinate;  // retail default: false (@ 0x83f4a7ae)
extern const bool DepthShadowForceArray;  // retail default: false (@ 0x83f4a7af)
extern const float DepthShadowNearFarMargin;  // retail default: 0.0f (@ 0x83f4a7b0)
extern const float DepthShadowPolygonOffset;  // retail default: 0.2f (@ 0x83f4a7b4)
extern const float DepthShadowPolygonScale;  // retail default: 2.7f (@ 0x83f4a7b8)
extern const int DepthShadowClipPlaneEnable;  // retail default: 0 (@ 0x83f4a7bc)
extern const int DepthShadowExClipPlaneNum;  // retail default: 0 (@ 0x83f4a7c0)
extern const float DepthShadowPcfOffset;  // retail default: 0.5f (@ 0x83f4a7c4)
extern const float DepthShadowRefvalueThreshold0;  // retail default: -1.0f (@ 0x83f4a7c8)
extern const ModelSceneConfigParamDepthShadowMtxCalcType0Value DepthShadowMtxCalcType0;
extern const float DepthShadowRefvalueThreshold1;  // retail default: -1.0f (@ 0x83f4a7d0)
extern const ModelSceneConfigParamDepthShadowMtxCalcType0Value DepthShadowMtxCalcType1;
extern const float DepthShadowRefvalueThreshold2;  // retail default: -1.0f (@ 0x83f4a7d8)
extern const ModelSceneConfigParamDepthShadowMtxCalcType0Value DepthShadowMtxCalcType2;
extern const float DepthShadowRefvalueThreshold3;  // retail default: -1.0f (@ 0x83f4a7e0)
extern const ModelSceneConfigParamDepthShadowMtxCalcType0Value DepthShadowMtxCalcType3;
extern const bool DepthShadowAfterGBuffer;  // retail default: false (@ 0x83f4a7e8)
extern const int DepthShadowDrawTiming;  // retail default: 0 (@ 0x83f4a7ec)
extern const bool DepthShadowUseUniformMtx0;  // retail default: false (@ 0x83f4a7f0)
extern const int DepthShadowCascadeNum0;  // retail default: 1 (@ 0x83f4a7f4)
extern const float DepthShadowNear00;  // retail default: 20.0f (@ 0x83f4a7f8)
extern const float DepthShadowNear01;  // retail default: 40.0f (@ 0x83f4a7fc)
extern const float DepthShadowNear02;  // retail default: 80.0f (@ 0x83f4a800)
extern const float DepthShadowNear03;  // retail default: 160.0f (@ 0x83f4a804)
extern const float DepthShadowFar0;  // retail default: 2000.0f (@ 0x83f4a808)
extern const float DepthShadowOffsetNear0;  // retail default: 0.0f (@ 0x83f4a80c)
extern const float DepthShadowOffsetFar0;  // retail default: 0.0f (@ 0x83f4a810)
extern const ModelSceneConfigParamStaticSdwShadowMapTypeValue StaticSdwShadowMapType;
extern const int StaticSdwWidth;  // retail default: 256 (@ 0x83f4a818)
extern const int StaticSdwMipLevelNum;  // retail default: 1 (@ 0x83f4a81c)
extern const ModelSceneConfigParamStaticSdwDepthFormatNameValue StaticSdwDepthFormatName;
extern const ModelSceneConfigParamStaticSdwShadowMapFormatNameValue StaticSdwShadowMapFormatName;
extern const float StaticSdwEsmCoeff;  // retail default: 80.0f (@ 0x83f4a828)
extern const float StaticSdwBias;  // retail default: 0.0f (@ 0x83f4a82c)
extern const int ProjectionShadowNum;  // retail default: 1 (@ 0x83f4a830)
extern const bool ProjShadowMatrixViewCoordinate;  // retail default: false (@ 0x83f4a834)
extern const bool SsaoIsDepthFull;  // retail default: false (@ 0x83f4a835)
extern const bool ShadowPrePassUseRawDepth;  // retail default: false (@ 0x83f4a836)
extern const bool ReleaseShadowPrePassAtXlu;  // retail default: false (@ 0x83f4a837)
extern const bool LinearLightingEnable;  // retail default: false (@ 0x83f4a838)
extern const bool HizExpandEnable;  // retail default: true (@ 0x83f4a839)
extern const bool NldEnable;  // retail default: true (@ 0x83f4a83a)
extern const bool Nld32bit;  // retail default: false (@ 0x83f4a83b)
extern const bool NldHalf32bit;  // retail default: false (@ 0x83f4a83c)
extern const bool DepthReduce;  // retail default: false (@ 0x83f4a83d)
extern const bool ZPrePassSelectable;  // retail default: false (@ 0x83f4a83e)
extern const bool ZPrePassSelectableDrawBeforeMat;  // retail default: false (@ 0x83f4a83f)
extern const bool IndirectBufferLDR;  // retail default: false (@ 0x83f4a840)
extern const bool ReducedBuffer16bit;  // retail default: false (@ 0x83f4a841)
extern const bool ReducedBufferEdgeAdjustBake;  // retail default: false (@ 0x83f4a842)
extern const bool ReducedBufferBlurAdjustBake;  // retail default: false (@ 0x83f4a843)
extern const bool ReducedBufferEdgeAdjust;  // retail default: false (@ 0x83f4a844)
extern const float ReducedBufferEdgeAdjustCoeff;  // retail default: 2.0f (@ 0x83f4a848)
extern const int ReducedBufferDrawTimingType;  // retail default: 0 (@ 0x83f4a84c)
extern const bool ReducedQuarterDepthAutoDetect;  // retail default: true (@ 0x83f4a850)
extern const int BaseResoWidth;  // retail default: 1280 (@ 0x83f4a854)
extern const int BaseResoHeight;  // retail default: 720 (@ 0x83f4a858)
extern const bool ViewFrustumCluster;  // retail default: false (@ 0x83f4a85c)
extern const int ViewFrustumClusterListTypeNum;  // retail default: 1 (@ 0x83f4a860)
extern const int ViewFrustumClusterSizeX;  // retail default: 4 (@ 0x83f4a864)
extern const int ViewFrustumClusterSizeY;  // retail default: 4 (@ 0x83f4a868)
extern const int ViewFrustumClusterSizeZ;  // retail default: 1 (@ 0x83f4a86c)
extern const int ViewFrustumClusterNum;  // retail default: 4 (@ 0x83f4a870)
extern const bool ViewFrustumClusterCubemap;  // retail default: true (@ 0x83f4a874)
extern const int ViewFrustumClusterCubemapListTy;  // retail default: 1 (@ 0x83f4a878)
extern const int ViewFrustumClusterCubemapSizeX;  // retail default: 4 (@ 0x83f4a87c)
extern const int ViewFrustumClusterCubemapSizeY;  // retail default: 4 (@ 0x83f4a880)
extern const int ViewFrustumClusterCubemapSizeZ;  // retail default: 1 (@ 0x83f4a884)
extern const bool GBufferAlbedoSrgb;  // retail default: false (@ 0x83f4a888)
extern const bool GBufferAlbedoReduceNearest;  // retail default: false (@ 0x83f4a889)
extern const bool GBufferNormal8bit;  // retail default: false (@ 0x83f4a88a)
extern const bool GBufferNormalDisableReduce;  // retail default: false (@ 0x83f4a88b)
extern const bool GBufferNormalZSignW;  // retail default: false (@ 0x83f4a88c)
extern const bool GBufferNormalReduceNearest;  // retail default: false (@ 0x83f4a88d)
extern const bool GBufferDepth;  // retail default: false (@ 0x83f4a88e)
extern const int GBufferMaterialIdFormat;  // retail default: 0 (@ 0x83f4a890)
extern const bool ForwardSoftEdgeCopyAndRef;  // retail default: false (@ 0x83f4a894)
extern const bool ForwardSoftEdgeForceBlend;  // retail default: false (@ 0x83f4a895)
extern const bool WaterUpdateNldFull;  // retail default: false (@ 0x83f4a896)
extern const bool WaterResolutionHalf;  // retail default: false (@ 0x83f4a897)
extern const bool WaterDrawBackReducedLinearDepth;  // retail default: false (@ 0x83f4a898)
extern const bool WaterDrawBackReducedRawDepth;  // retail default: false (@ 0x83f4a899)
extern const bool GpuStressAnalyzerEnable;  // retail default: false (@ 0x83f4a89a)
extern const bool GpuStressAnalyzerReduceBufferen;  // retail default: true (@ 0x83f4a89b)
extern const bool InitFilterAaSmaaResTextures;  // retail default: false (@ 0x83f4a89c)
extern const sead::Vector2f DlssMaxOutputSize;
extern const bool CubemapArray;  // retail default: true (@ 0x83f4a8a8)
extern const float CubemapDynamicRange;  // retail default: 1024.0f (@ 0x83f4a8ac)
extern const float CubemapHdrComposePower;  // retail default: 4.0f (@ 0x83f4a8b0)
extern const unsigned int CubemapMaxModelUnitNum;  // retail default: 1024u (@ 0x83f4a8b4)
extern const unsigned int CubemapMaxShapeNum;  // retail default: 4096u (@ 0x83f4a8b8)
extern const bool CubemapDisableEncode;  // retail default: false (@ 0x83f4a8bc)
extern const int ModelSceneEnvDataSetNum;  // retail default: 1 (@ 0x83f4a8c0)
extern const int EnvSturctSize;  // retail default: 4096 (@ 0x83f4a8c4)
extern const bool EnvObjDataArrayEnable;  // retail default: false (@ 0x83f4a8c8)
extern const int EnvObjDataNum;  // retail default: 4 (@ 0x83f4a8cc)
extern const bool EnvObjForLightprepass;  // retail default: true (@ 0x83f4a8d0)
extern const sead::SafeString EnvObjGenName0;
extern const int EnvObjGenNum0;  // retail default: 0 (@ 0x83f4a8d4)
extern const sead::SafeString EnvObjGenName1;
extern const int EnvObjGenNum1;  // retail default: 0 (@ 0x83f4a8d8)
extern const sead::SafeString EnvObjGenName2;
extern const int EnvObjGenNum2;  // retail default: 0 (@ 0x83f4a8dc)
extern const sead::SafeString EnvObjGenName3;
extern const int EnvObjGenNum3;  // retail default: 0 (@ 0x83f4a8e0)
extern const sead::SafeString EnvObjGenName4;
extern const int EnvObjGenNum4;  // retail default: 0 (@ 0x83f4a8e4)
extern const sead::SafeString EnvObjGenName5;
extern const int EnvObjGenNum5;  // retail default: 0 (@ 0x83f4a8e8)
extern const sead::SafeString EnvObjGenName6;
extern const int EnvObjGenNum6;  // retail default: 0 (@ 0x83f4a8ec)
extern const sead::SafeString EnvObjGenName7;
extern const int EnvObjGenNum7;  // retail default: 0 (@ 0x83f4a8f0)
extern const sead::SafeString EnvObjGenName8;
extern const int EnvObjGenNum8;  // retail default: 0 (@ 0x83f4a8f4)
extern const sead::SafeString EnvObjGenName9;
extern const int EnvObjGenNum9;  // retail default: 0 (@ 0x83f4a8f8)
extern const sead::SafeString EnvObjGenName10;
extern const int EnvObjGenNum10;  // retail default: 0 (@ 0x83f4a8fc)
extern const sead::SafeString EnvObjGenName11;
extern const int EnvObjGenNum11;  // retail default: 0 (@ 0x83f4a900)
extern const sead::SafeString EnvObjGenName12;
extern const int EnvObjGenNum12;  // retail default: 0 (@ 0x83f4a904)
extern const sead::SafeString EnvObjGenName13;
extern const int EnvObjGenNum13;  // retail default: 0 (@ 0x83f4a908)
extern const sead::SafeString EnvObjGenName14;
extern const int EnvObjGenNum14;  // retail default: 0 (@ 0x83f4a90c)
extern const sead::SafeString EnvObjGenName15;
extern const int EnvObjGenNum15;  // retail default: 0 (@ 0x83f4a910)
extern const sead::SafeString EnvObjGenName16;
extern const int EnvObjGenNum16;  // retail default: 0 (@ 0x83f4a914)
extern const sead::SafeString EnvObjGenName17;
extern const int EnvObjGenNum17;  // retail default: 0 (@ 0x83f4a918)
extern const sead::SafeString EnvObjGenName18;
extern const int EnvObjGenNum18;  // retail default: 0 (@ 0x83f4a91c)
extern const sead::SafeString EnvObjGenName19;
extern const int EnvObjGenNum19;  // retail default: 0 (@ 0x83f4a920)
extern const sead::SafeString EnvObjGenName20;
extern const int EnvObjGenNum20;  // retail default: 0 (@ 0x83f4a924)
extern const sead::SafeString EnvObjGenName21;
extern const int EnvObjGenNum21;  // retail default: 0 (@ 0x83f4a928)
extern const sead::SafeString EnvObjGenName22;
extern const int EnvObjGenNum22;  // retail default: 0 (@ 0x83f4a92c)
extern const sead::SafeString EnvObjGenName23;
extern const int EnvObjGenNum23;  // retail default: 0 (@ 0x83f4a930)
extern const sead::SafeString EnvObjGenName24;
extern const int EnvObjGenNum24;  // retail default: 0 (@ 0x83f4a934)
extern const sead::SafeString EnvObjGenName25;
extern const int EnvObjGenNum25;  // retail default: 0 (@ 0x83f4a938)
extern const sead::SafeString EnvObjGenName26;
extern const int EnvObjGenNum26;  // retail default: 0 (@ 0x83f4a93c)
extern const sead::SafeString EnvObjGenName27;
extern const int EnvObjGenNum27;  // retail default: 0 (@ 0x83f4a940)
extern const sead::SafeString EnvObjGenName28;
extern const int EnvObjGenNum28;  // retail default: 0 (@ 0x83f4a944)
extern const sead::SafeString EnvObjGenName29;
extern const int EnvObjGenNum29;  // retail default: 0 (@ 0x83f4a948)
extern const sead::SafeString EnvObjGenName30;
extern const int EnvObjGenNum30;  // retail default: 0 (@ 0x83f4a94c)
extern const sead::SafeString EnvObjGenName31;
extern const int EnvObjGenNum31;  // retail default: 0 (@ 0x83f4a950)
extern const int EnvObjPointLightNum;  // retail default: 1024 (@ 0x83f4a954)
extern const int EnvObjPointLightRigNum;  // retail default: 128 (@ 0x83f4a958)
extern const int EnvObjSpotLightNum;  // retail default: 512 (@ 0x83f4a95c)
extern const int EnvObjSpotLightRigNum;  // retail default: 32 (@ 0x83f4a960)
extern const int EnvObjMaskedSpotLightNum;  // retail default: 50 (@ 0x83f4a964)
extern const int EnvObjMaskedSpotLightRigNum;  // retail default: 5 (@ 0x83f4a968)
extern const int EnvObjMaskedProjLightNum;  // retail default: 3 (@ 0x83f4a96c)
extern const int EnvObjPlaneLightNum;  // retail default: 64 (@ 0x83f4a970)
extern const int EnvObjPlaneLightRigNum;  // retail default: 16 (@ 0x83f4a974)
extern const int OfxNumLensFlare;  // retail default: 10 (@ 0x83f4a978)
extern const int OfxNumLensFlarePreset;  // retail default: 5 (@ 0x83f4a97c)
extern const int OfxNumLensFlareDynamic;  // retail default: 10 (@ 0x83f4a980)
extern const int OfxNumLensFlareDynamicPreset;  // retail default: 5 (@ 0x83f4a984)
extern const int OfxNumLensFlareRig;  // retail default: 8 (@ 0x83f4a988)
extern const int OfxNumLensFlareRigObj;  // retail default: 24 (@ 0x83f4a98c)
extern const int OfxNumLensFlareRigPreset;  // retail default: 5 (@ 0x83f4a990)
extern const int OfxNumLargeLensFlareRig;  // retail default: 2 (@ 0x83f4a994)
extern const int OfxNumLargeLensFlareRigObj;  // retail default: 2 (@ 0x83f4a998)
extern const int OfxNumLargeLensFlareRigPreset;  // retail default: 10 (@ 0x83f4a99c)
extern const int ModelNum;  // retail default: 8192 (@ 0x83f4a9a0)
extern const int ModelUnitNum;  // retail default: 16384 (@ 0x83f4a9a4)
extern const int ShapeNum;  // retail default: 4096 (@ 0x83f4a9a8)
extern const int OcclusionQueryNum;  // retail default: 256 (@ 0x83f4a9ac)
extern const bool VisualizeModeVertexColor;  // retail default: true (@ 0x83f4a9b0)
extern const bool VisualizeModeVertexNormal;  // retail default: true (@ 0x83f4a9b1)
extern const bool VisualizeModeVertexTangent;  // retail default: true (@ 0x83f4a9b2)
extern const bool VisualizeModeVertexBinormal;  // retail default: true (@ 0x83f4a9b3)
extern const bool VisualizeModeAlbedo;  // retail default: true (@ 0x83f4a9b4)
extern const bool VisualizeModeRoughness;  // retail default: true (@ 0x83f4a9b5)
extern const bool VisualizeModeMetalness;  // retail default: true (@ 0x83f4a9b6)
extern const bool VisualizeModeNormal;  // retail default: true (@ 0x83f4a9b7)
extern const bool VisualizeModeNormalLight;  // retail default: true (@ 0x83f4a9b8)
extern const bool VisualizeModeDiffuse;  // retail default: true (@ 0x83f4a9b9)
extern const bool VisualizeModeSpecular;  // retail default: true (@ 0x83f4a9ba)
extern const bool VisualizeModeEmission;  // retail default: true (@ 0x83f4a9bb)
extern const bool VisualizeModeShadow;  // retail default: true (@ 0x83f4a9bc)
extern const bool VisualizeModeDepthshadow;  // retail default: true (@ 0x83f4a9bd)
extern const bool VisualizeModeStaticDepthshadow;  // retail default: true (@ 0x83f4a9be)
extern const bool VisualizeModeProjectionShadow;  // retail default: true (@ 0x83f4a9bf)
extern const bool VisualizeModeAo;  // retail default: true (@ 0x83f4a9c0)
extern const bool VisualizeModeBakeShadow;  // retail default: true (@ 0x83f4a9c1)
extern const bool VisualizeModeBakeAo;  // retail default: true (@ 0x83f4a9c2)
extern const bool VisualizeModeBakeLight;  // retail default: true (@ 0x83f4a9c3)
extern const bool VisualizeModeLodLevel;  // retail default: true (@ 0x83f4a9c4)
extern const bool VisualizeModeLocalAo;  // retail default: true (@ 0x83f4a9c5)
extern const bool VisualizeModeCavity;  // retail default: true (@ 0x83f4a9c6)
extern const bool VisualizeModeSpecularLevel;  // retail default: true (@ 0x83f4a9c7)
extern const bool VisualizeModeDirectIlmOcl;  // retail default: true (@ 0x83f4a9c8)
extern const bool VisualizeModeDiffuseDirect;  // retail default: true (@ 0x83f4a9c9)
extern const bool VisualizeModeSpecularDirect;  // retail default: true (@ 0x83f4a9ca)
extern const bool VisualizeModeDiffuseAmbient;  // retail default: true (@ 0x83f4a9cb)
extern const bool VisualizeModeSpecularAmbient;  // retail default: true (@ 0x83f4a9cc)
extern const bool VisualizeModeTransmission;  // retail default: true (@ 0x83f4a9cd)
extern const bool VisualizeModeMeshletConeCutoff;  // retail default: true (@ 0x83f4a9ce)
extern const bool VisualizeModeMeshletId;  // retail default: true (@ 0x83f4a9cf)
extern const bool VisualizeModeMeshletAabb;  // retail default: true (@ 0x83f4a9d0)
extern const sead::SafeString UserVisualizeClrName0;
extern const sead::SafeString UserVisualizeClrName1;
extern const sead::SafeString UserVisualizeClrName2;
extern const sead::SafeString UserVisualizeClrName3;
extern const sead::SafeString UserVisualizeClrName4;
extern const sead::SafeString UserVisualizeClrName5;
extern const sead::SafeString UserVisualizeClrName6;
extern const sead::SafeString UserVisualizeClrName7;
extern const sead::SafeString UserVisualizeClrName8;
extern const sead::SafeString UserVisualizeClrName9;
extern const sead::SafeString UserVisualizeClrName10;
extern const sead::SafeString UserVisualizeClrName11;
extern const sead::SafeString UserVisualizeClrName12;
extern const sead::SafeString UserVisualizeClrName13;
extern const sead::SafeString UserVisualizeClrName14;
extern const sead::SafeString UserVisualizeClrName15;
extern const sead::SafeString UserVisualizeTexName0;
extern const sead::SafeString UserVisualizeTexName1;
extern const sead::SafeString UserVisualizeTexName2;
extern const sead::SafeString UserVisualizeTexName3;
extern const sead::SafeString UserVisualizeTexName4;
extern const sead::SafeString UserVisualizeTexName5;
extern const sead::SafeString UserVisualizeTexName6;
extern const sead::SafeString UserVisualizeTexName7;
extern const sead::SafeString UserVisualizeTexName8;
extern const sead::SafeString UserVisualizeTexName9;
extern const sead::SafeString UserVisualizeTexName10;
extern const sead::SafeString UserVisualizeTexName11;
extern const sead::SafeString UserVisualizeTexName12;
extern const sead::SafeString UserVisualizeTexName13;
extern const sead::SafeString UserVisualizeTexName14;
extern const sead::SafeString UserVisualizeTexName15;
extern const sead::SafeString DeferredShadingModel;
extern const sead::SafeString DeferredShadingModel1;
extern const sead::SafeString DeferredShadingModel2;
extern const sead::SafeString DeferredShadingModel3;
extern const sead::SafeString DeferredShadingModel4;
extern const sead::SafeString DeferredShadingModel5;
extern const sead::SafeString DeferredShadingModel6;
extern const sead::SafeString DeferredShadingModel7;
extern const sead::SafeString SceneMaterialModel;
extern const unsigned int GeometryCullingUnitNum;  // retail default: 1u (@ 0x83f4a9d4)
extern const unsigned int GeometryCullingBufferSize;  // retail default: 0u (@ 0x83f4a9d8)
extern const bool EnableMotionBuffer;  // retail default: false (@ 0x83f4a9dc)
extern const bool MotionVectors3D;  // retail default: false (@ 0x83f4a9dd)
}  // namespace ModelSceneConfigParamDefaults

pp::VisitResult ModelSceneConfigParam::vfn_18(pp::ParamVisitor& visitor) {
#define VISIT_FIELD(Owner, Key, Index) \
    if (PP_PARAM_EXPECT_STOP((pp::visitRegisteredField<Owner, (Index == 0)>(visitor, this, ModelSceneConfigParamKeys::Key, m##Key, &ModelSceneConfigParam::m##Key##Override, \
                             Index, ModelSceneConfigParamDefaults::Key)))) \
        return pp::VisitResult::Stop

    VISIT_FIELD(ModelSceneConfigParam, CreateLightMap, 0);
    VISIT_FIELD(ModelSceneConfigParam, CreateLightProbe, 1);
    VISIT_FIELD(ModelSceneConfigParam, CreateSnapShot, 2);
    VISIT_FIELD(ModelSceneConfigParam, CreateDepthShadow, 3);
    VISIT_FIELD(ModelSceneConfigParam, CreateMaskedLight, 4);
    VISIT_FIELD(ModelSceneConfigParam, CreateStaticDepthShadow, 5);
    VISIT_FIELD(ModelSceneConfigParam, CreateEnvCubeMap, 6);
    VISIT_FIELD(ModelSceneConfigParam, CreateReflection, 7);
    VISIT_FIELD(ModelSceneConfigParam, ZPrePass, 8);
    VISIT_FIELD(ModelSceneConfigParam, GBuffer, 9);
    VISIT_FIELD(ModelSceneConfigParam, GeometryCullingZPrePass, 10);
    VISIT_FIELD(ModelSceneConfigParam, CreateLightPrePass, 11);
    VISIT_FIELD(ModelSceneConfigParam, CreateShadowPrePass, 12);
    VISIT_FIELD(ModelSceneConfigParam, ForwardSoftEdge, 13);
    VISIT_FIELD(ModelSceneConfigParam, CreateDecal, 14);
    VISIT_FIELD(ModelSceneConfigParam, CreateSsocclusion, 15);
    VISIT_FIELD(ModelSceneConfigParam, CreateOcclusionQuery, 16);
    VISIT_FIELD(ModelSceneConfigParam, CreateZPrePassOcclusionQuery, 17);
    VISIT_FIELD(ModelSceneConfigParam, CreateSamplesPassedQuery, 18);
    VISIT_FIELD(ModelSceneConfigParam, CreateDeferredOpaAlphamask, 19);
    VISIT_FIELD(ModelSceneConfigParam, GeometryCullingGBuffer, 20);
    VISIT_FIELD(ModelSceneConfigParam, CreateOutlineSilhouette, 21);
    VISIT_FIELD(ModelSceneConfigParam, CreateVolumeMask, 22);
    VISIT_FIELD(ModelSceneConfigParam, CreateShadowMask, 23);
    VISIT_FIELD(ModelSceneConfigParam, CreateRadialBlur, 24);
    VISIT_FIELD(ModelSceneConfigParam, MotionBlur, 25);
    VISIT_FIELD(ModelSceneConfigParam, CreateDof, 26);
    VISIT_FIELD(ModelSceneConfigParam, CreateXluZPrePass, 27);
    VISIT_FIELD(ModelSceneConfigParam, CreateBloom, 28);
    VISIT_FIELD(ModelSceneConfigParam, CreateOccludedEffect, 29);
    VISIT_FIELD(ModelSceneConfigParam, CreateAutoExposure, 30);
    VISIT_FIELD(ModelSceneConfigParam, CreateHdr, 31);
    VISIT_FIELD(ModelSceneConfigParam, CreateColorCorrection, 32);
    VISIT_FIELD(ModelSceneConfigParam, CreateDlss, 33);
    VISIT_FIELD(ModelSceneConfigParam, CreateFilterAa, 34);
    VISIT_FIELD(ModelSceneConfigParam, CreateNdsr, 35);
    VISIT_FIELD(ModelSceneConfigParam, OpaPolygonOffset, 36);
    VISIT_FIELD(ModelSceneConfigParam, OpaPolygonScale, 37);
    VISIT_FIELD(ModelSceneConfigParam, XluPolygonOffset, 38);
    VISIT_FIELD(ModelSceneConfigParam, XluPolygonScale, 39);
    VISIT_FIELD(ModelSceneConfigParam, RevPolygonOffset, 40);
    VISIT_FIELD(ModelSceneConfigParam, RevPolygonScale, 41);
    VISIT_FIELD(ModelSceneConfigParam, LmMaxFrontOnly, 42);
    VISIT_FIELD(ModelSceneConfigParam, LmMaxFrontAndBack, 43);
    VISIT_FIELD(ModelSceneConfigParam, LmMaxCubeMap, 44);
    VISIT_FIELD(ModelSceneConfigParam, LightMapSizeSphere, 45);
    VISIT_FIELD(ModelSceneConfigParam, LightMapCube, 46);
    VISIT_FIELD(ModelSceneConfigParam, LightMapAmbientLight, 47);
    VISIT_FIELD(ModelSceneConfigParam, LightMapHemiSphereLight, 48);
    VISIT_FIELD(ModelSceneConfigParam, LightMapDirectionalLight, 49);
    VISIT_FIELD(ModelSceneConfigParam, CubeMapMaxTexNum, 50);
    VISIT_FIELD(ModelSceneConfigParam, CubeMapMaxTexWidth, 51);
    VISIT_FIELD(ModelSceneConfigParam, CubeMapCreateMipLevelNum, 52);
    VISIT_FIELD(ModelSceneConfigParam, CubeMapValidMipLevelNum, 53);
    VISIT_FIELD(ModelSceneConfigParam, CubeMapParallelUpdateNum, 54);
    VISIT_FIELD(ModelSceneConfigParam, CubeMapEnableReversedZ, 55);
    VISIT_FIELD(ModelSceneConfigParam, LightPrepassTextureHalf, 56);
    VISIT_FIELD(ModelSceneConfigParam, UseDecalAo, 57);
    VISIT_FIELD(ModelSceneConfigParam, DecalAoObjectMax, 58);
    VISIT_FIELD(ModelSceneConfigParam, DecalAoTextureMax, 59);
    VISIT_FIELD(ModelSceneConfigParam, DecalAoTextureWidth, 60);
    VISIT_FIELD(ModelSceneConfigParam, DecalAoTextureHeight, 61);
    VISIT_FIELD(ModelSceneConfigParam, DecalAoTextureCannelNum, 62);
    VISIT_FIELD(ModelSceneConfigParam, DecalAoRequestQueueNum, 63);
    VISIT_FIELD(ModelSceneConfigParam, DecalTrailMax, 64);
    VISIT_FIELD(ModelSceneConfigParam, UseDecalBuffer, 65);
    VISIT_FIELD(ModelSceneConfigParam, UseDecalTrail, 66);
    VISIT_FIELD(ModelSceneConfigParam, BloomCorrectDepth, 67);
    VISIT_FIELD(ModelSceneConfigParam, DofUseRawDepth, 68);
    VISIT_FIELD(ModelSceneConfigParam, ColorCorrection3dbakeTexwidth, 69);
    VISIT_FIELD(ModelSceneConfigParam, MaskedLightShadowOnly, 70);
    VISIT_FIELD(ModelSceneConfigParam, DepthShadowTexWidth, 71);
    VISIT_FIELD(ModelSceneConfigParam, DepthShadowTexHeight, 72);
    VISIT_FIELD(ModelSceneConfigParam, DepthShadowEnableBbClip, 73);
    VISIT_FIELD(ModelSceneConfigParam, DepthShadowCheckOnly, 74);
    VISIT_FIELD(ModelSceneConfigParam, DepthShadowMatrixViewCoordinate, 75);
    VISIT_FIELD(ModelSceneConfigParam, DepthShadowForceArray, 76);
    VISIT_FIELD(ModelSceneConfigParam, DepthShadowNearFarMargin, 77);
    VISIT_FIELD(ModelSceneConfigParam, DepthShadowPolygonOffset, 78);
    VISIT_FIELD(ModelSceneConfigParam, DepthShadowPolygonScale, 79);
    VISIT_FIELD(ModelSceneConfigParam, DepthShadowClipPlaneEnable, 80);
    VISIT_FIELD(ModelSceneConfigParam, DepthShadowExClipPlaneNum, 85);
    VISIT_FIELD(ModelSceneConfigParam, DepthShadowPcfOffset, 86);
    VISIT_FIELD(ModelSceneConfigParam, DepthShadowRefvalueThreshold0, 87);
    VISIT_FIELD(ModelSceneConfigParam, DepthShadowMtxCalcType0, 88);
    VISIT_FIELD(ModelSceneConfigParam, DepthShadowRefvalueThreshold1, 89);
    VISIT_FIELD(ModelSceneConfigParam, DepthShadowMtxCalcType1, 90);
    VISIT_FIELD(ModelSceneConfigParam, DepthShadowRefvalueThreshold2, 91);
    VISIT_FIELD(ModelSceneConfigParam, DepthShadowMtxCalcType2, 92);
    VISIT_FIELD(ModelSceneConfigParam, DepthShadowRefvalueThreshold3, 93);
    VISIT_FIELD(ModelSceneConfigParam, DepthShadowMtxCalcType3, 94);
    VISIT_FIELD(ModelSceneConfigParam, DepthShadowAfterGBuffer, 95);
    VISIT_FIELD(ModelSceneConfigParam, DepthShadowDrawTiming, 96);
    VISIT_FIELD(ModelSceneConfigParam, DepthShadowUseUniformMtx0, 97);
    VISIT_FIELD(ModelSceneConfigParam, DepthShadowCascadeNum0, 98);
    VISIT_FIELD(ModelSceneConfigParam, DepthShadowNear00, 99);
    VISIT_FIELD(ModelSceneConfigParam, DepthShadowNear01, 100);
    VISIT_FIELD(ModelSceneConfigParam, DepthShadowNear02, 101);
    VISIT_FIELD(ModelSceneConfigParam, DepthShadowNear03, 102);
    VISIT_FIELD(ModelSceneConfigParam, DepthShadowFar0, 103);
    VISIT_FIELD(ModelSceneConfigParam, DepthShadowOffsetNear0, 104);
    VISIT_FIELD(ModelSceneConfigParam, DepthShadowOffsetFar0, 105);
    VISIT_FIELD(ModelSceneConfigParam, StaticSdwShadowMapType, 106);
    VISIT_FIELD(ModelSceneConfigParam, StaticSdwWidth, 107);
    VISIT_FIELD(ModelSceneConfigParam, StaticSdwMipLevelNum, 108);
    VISIT_FIELD(ModelSceneConfigParam, StaticSdwDepthFormatName, 109);
    VISIT_FIELD(ModelSceneConfigParam, StaticSdwShadowMapFormatName, 110);
    VISIT_FIELD(ModelSceneConfigParam, StaticSdwEsmCoeff, 111);
    VISIT_FIELD(ModelSceneConfigParam, StaticSdwBias, 112);
    VISIT_FIELD(ModelSceneConfigParam, ProjectionShadowNum, 113);
    VISIT_FIELD(ModelSceneConfigParam, ProjShadowMatrixViewCoordinate, 114);
    VISIT_FIELD(ModelSceneConfigParam, SsaoIsDepthFull, 115);
    VISIT_FIELD(ModelSceneConfigParam, ShadowPrePassUseRawDepth, 116);
    VISIT_FIELD(ModelSceneConfigParam, ReleaseShadowPrePassAtXlu, 117);
    VISIT_FIELD(ModelSceneConfigParam, LinearLightingEnable, 118);
    VISIT_FIELD(ModelSceneConfigParam, HizExpandEnable, 119);
    VISIT_FIELD(ModelSceneConfigParam, NldEnable, 120);
    VISIT_FIELD(ModelSceneConfigParam, Nld32bit, 121);
    VISIT_FIELD(ModelSceneConfigParam, NldHalf32bit, 122);
    VISIT_FIELD(ModelSceneConfigParam, DepthReduce, 123);
    VISIT_FIELD(ModelSceneConfigParam, ZPrePassSelectable, 124);
    VISIT_FIELD(ModelSceneConfigParam, ZPrePassSelectableDrawBeforeMat, 125);
    VISIT_FIELD(ModelSceneConfigParam, IndirectBufferLDR, 126);
    VISIT_FIELD(ModelSceneConfigParam, ReducedBuffer16bit, 127);
    VISIT_FIELD(ModelSceneConfigParam, ReducedBufferEdgeAdjustBake, 128);
    VISIT_FIELD(ModelSceneConfigParam, ReducedBufferBlurAdjustBake, 129);
    VISIT_FIELD(ModelSceneConfigParam, ReducedBufferEdgeAdjust, 130);
    VISIT_FIELD(ModelSceneConfigParam, ReducedBufferEdgeAdjustCoeff, 131);
    VISIT_FIELD(ModelSceneConfigParam, ReducedBufferDrawTimingType, 132);
    VISIT_FIELD(ModelSceneConfigParam, ReducedQuarterDepthAutoDetect, 133);
    VISIT_FIELD(ModelSceneConfigParam, BaseResoWidth, 134);
    VISIT_FIELD(ModelSceneConfigParam, BaseResoHeight, 135);
    VISIT_FIELD(ModelSceneConfigParam, ViewFrustumCluster, 136);
    VISIT_FIELD(ModelSceneConfigParam, ViewFrustumClusterListTypeNum, 137);
    VISIT_FIELD(ModelSceneConfigParam, ViewFrustumClusterSizeX, 138);
    VISIT_FIELD(ModelSceneConfigParam, ViewFrustumClusterSizeY, 139);
    VISIT_FIELD(ModelSceneConfigParam, ViewFrustumClusterSizeZ, 140);
    VISIT_FIELD(ModelSceneConfigParam, ViewFrustumClusterNum, 141);
    VISIT_FIELD(ModelSceneConfigParam, ViewFrustumClusterCubemap, 142);
    VISIT_FIELD(ModelSceneConfigParam, ViewFrustumClusterCubemapListTy, 143);
    VISIT_FIELD(ModelSceneConfigParam, ViewFrustumClusterCubemapSizeX, 144);
    VISIT_FIELD(ModelSceneConfigParam, ViewFrustumClusterCubemapSizeY, 145);
    VISIT_FIELD(ModelSceneConfigParam, ViewFrustumClusterCubemapSizeZ, 146);
    VISIT_FIELD(ModelSceneConfigParam, GBufferAlbedoSrgb, 147);
    VISIT_FIELD(ModelSceneConfigParam, GBufferAlbedoReduceNearest, 148);
    VISIT_FIELD(ModelSceneConfigParam, GBufferNormal8bit, 149);
    VISIT_FIELD(ModelSceneConfigParam, GBufferNormalDisableReduce, 150);
    VISIT_FIELD(ModelSceneConfigParam, GBufferNormalZSignW, 151);
    VISIT_FIELD(ModelSceneConfigParam, GBufferNormalReduceNearest, 152);
    VISIT_FIELD(ModelSceneConfigParam, GBufferDepth, 153);
    VISIT_FIELD(ModelSceneConfigParam, GBufferMaterialIdFormat, 154);
    VISIT_FIELD(ModelSceneConfigParam, ForwardSoftEdgeCopyAndRef, 155);
    VISIT_FIELD(ModelSceneConfigParam, ForwardSoftEdgeForceBlend, 156);
    VISIT_FIELD(ModelSceneConfigParam, WaterUpdateNldFull, 157);
    VISIT_FIELD(ModelSceneConfigParam, WaterResolutionHalf, 158);
    VISIT_FIELD(ModelSceneConfigParam, WaterDrawBackReducedLinearDepth, 159);
    VISIT_FIELD(ModelSceneConfigParam, WaterDrawBackReducedRawDepth, 160);
    VISIT_FIELD(ModelSceneConfigParam, GpuStressAnalyzerEnable, 161);
    VISIT_FIELD(ModelSceneConfigParam, GpuStressAnalyzerReduceBufferen, 162);
    VISIT_FIELD(ModelSceneConfigParam, InitFilterAaSmaaResTextures, 163);
    VISIT_FIELD(ModelSceneConfigParam, DlssMaxOutputSize, 164);
    VISIT_FIELD(ModelSceneConfigParam, CubemapArray, 165);
    VISIT_FIELD(ModelSceneConfigParam, CubemapDynamicRange, 166);
    VISIT_FIELD(ModelSceneConfigParam, CubemapHdrComposePower, 167);
    VISIT_FIELD(ModelSceneConfigParam, CubemapMaxModelUnitNum, 168);
    VISIT_FIELD(ModelSceneConfigParam, CubemapMaxShapeNum, 169);
    VISIT_FIELD(ModelSceneConfigParam, CubemapDisableEncode, 170);
    VISIT_FIELD(ModelSceneConfigParam, ModelSceneEnvDataSetNum, 171);
    VISIT_FIELD(ModelSceneConfigParam, EnvSturctSize, 172);
    VISIT_FIELD(ModelSceneConfigParam, EnvObjDataArrayEnable, 173);
    VISIT_FIELD(ModelSceneConfigParam, EnvObjDataNum, 174);
    VISIT_FIELD(ModelSceneConfigParam, EnvObjForLightprepass, 175);
    VISIT_FIELD(ModelSceneConfigParam, EnvObjGenName0, 176);
    VISIT_FIELD(ModelSceneConfigParam, EnvObjGenNum0, 177);
    VISIT_FIELD(ModelSceneConfigParam, EnvObjGenName1, 178);
    VISIT_FIELD(ModelSceneConfigParam, EnvObjGenNum1, 179);
    VISIT_FIELD(ModelSceneConfigParam, EnvObjGenName2, 180);
    VISIT_FIELD(ModelSceneConfigParam, EnvObjGenNum2, 181);
    VISIT_FIELD(ModelSceneConfigParam, EnvObjGenName3, 182);
    VISIT_FIELD(ModelSceneConfigParam, EnvObjGenNum3, 183);
    VISIT_FIELD(ModelSceneConfigParam, EnvObjGenName4, 184);
    VISIT_FIELD(ModelSceneConfigParam, EnvObjGenNum4, 185);
    VISIT_FIELD(ModelSceneConfigParam, EnvObjGenName5, 186);
    VISIT_FIELD(ModelSceneConfigParam, EnvObjGenNum5, 187);
    VISIT_FIELD(ModelSceneConfigParam, EnvObjGenName6, 188);
    VISIT_FIELD(ModelSceneConfigParam, EnvObjGenNum6, 189);
    VISIT_FIELD(ModelSceneConfigParam, EnvObjGenName7, 190);
    VISIT_FIELD(ModelSceneConfigParam, EnvObjGenNum7, 191);
    VISIT_FIELD(ModelSceneConfigParam, EnvObjGenName8, 192);
    VISIT_FIELD(ModelSceneConfigParam, EnvObjGenNum8, 193);
    VISIT_FIELD(ModelSceneConfigParam, EnvObjGenName9, 194);
    VISIT_FIELD(ModelSceneConfigParam, EnvObjGenNum9, 195);
    VISIT_FIELD(ModelSceneConfigParam, EnvObjGenName10, 196);
    VISIT_FIELD(ModelSceneConfigParam, EnvObjGenNum10, 197);
    VISIT_FIELD(ModelSceneConfigParam, EnvObjGenName11, 198);
    VISIT_FIELD(ModelSceneConfigParam, EnvObjGenNum11, 199);
    VISIT_FIELD(ModelSceneConfigParam, EnvObjGenName12, 200);
    VISIT_FIELD(ModelSceneConfigParam, EnvObjGenNum12, 201);
    VISIT_FIELD(ModelSceneConfigParam, EnvObjGenName13, 202);
    VISIT_FIELD(ModelSceneConfigParam, EnvObjGenNum13, 203);
    VISIT_FIELD(ModelSceneConfigParam, EnvObjGenName14, 204);
    VISIT_FIELD(ModelSceneConfigParam, EnvObjGenNum14, 205);
    VISIT_FIELD(ModelSceneConfigParam, EnvObjGenName15, 206);
    VISIT_FIELD(ModelSceneConfigParam, EnvObjGenNum15, 207);
    VISIT_FIELD(ModelSceneConfigParam, EnvObjGenName16, 208);
    VISIT_FIELD(ModelSceneConfigParam, EnvObjGenNum16, 209);
    VISIT_FIELD(ModelSceneConfigParam, EnvObjGenName17, 210);
    VISIT_FIELD(ModelSceneConfigParam, EnvObjGenNum17, 211);
    VISIT_FIELD(ModelSceneConfigParam, EnvObjGenName18, 212);
    VISIT_FIELD(ModelSceneConfigParam, EnvObjGenNum18, 213);
    VISIT_FIELD(ModelSceneConfigParam, EnvObjGenName19, 214);
    VISIT_FIELD(ModelSceneConfigParam, EnvObjGenNum19, 215);
    VISIT_FIELD(ModelSceneConfigParam, EnvObjGenName20, 216);
    VISIT_FIELD(ModelSceneConfigParam, EnvObjGenNum20, 217);
    VISIT_FIELD(ModelSceneConfigParam, EnvObjGenName21, 218);
    VISIT_FIELD(ModelSceneConfigParam, EnvObjGenNum21, 219);
    VISIT_FIELD(ModelSceneConfigParam, EnvObjGenName22, 220);
    VISIT_FIELD(ModelSceneConfigParam, EnvObjGenNum22, 221);
    VISIT_FIELD(ModelSceneConfigParam, EnvObjGenName23, 222);
    VISIT_FIELD(ModelSceneConfigParam, EnvObjGenNum23, 223);
    VISIT_FIELD(ModelSceneConfigParam, EnvObjGenName24, 224);
    VISIT_FIELD(ModelSceneConfigParam, EnvObjGenNum24, 225);
    VISIT_FIELD(ModelSceneConfigParam, EnvObjGenName25, 226);
    VISIT_FIELD(ModelSceneConfigParam, EnvObjGenNum25, 227);
    VISIT_FIELD(ModelSceneConfigParam, EnvObjGenName26, 228);
    VISIT_FIELD(ModelSceneConfigParam, EnvObjGenNum26, 229);
    VISIT_FIELD(ModelSceneConfigParam, EnvObjGenName27, 230);
    VISIT_FIELD(ModelSceneConfigParam, EnvObjGenNum27, 231);
    VISIT_FIELD(ModelSceneConfigParam, EnvObjGenName28, 232);
    VISIT_FIELD(ModelSceneConfigParam, EnvObjGenNum28, 233);
    VISIT_FIELD(ModelSceneConfigParam, EnvObjGenName29, 234);
    VISIT_FIELD(ModelSceneConfigParam, EnvObjGenNum29, 235);
    VISIT_FIELD(ModelSceneConfigParam, EnvObjGenName30, 236);
    VISIT_FIELD(ModelSceneConfigParam, EnvObjGenNum30, 237);
    VISIT_FIELD(ModelSceneConfigParam, EnvObjGenName31, 238);
    VISIT_FIELD(ModelSceneConfigParam, EnvObjGenNum31, 239);
    VISIT_FIELD(ModelSceneConfigParam, EnvObjPointLightNum, 240);
    VISIT_FIELD(ModelSceneConfigParam, EnvObjPointLightRigNum, 241);
    VISIT_FIELD(ModelSceneConfigParam, EnvObjSpotLightNum, 242);
    VISIT_FIELD(ModelSceneConfigParam, EnvObjSpotLightRigNum, 243);
    VISIT_FIELD(ModelSceneConfigParam, EnvObjMaskedSpotLightNum, 244);
    VISIT_FIELD(ModelSceneConfigParam, EnvObjMaskedSpotLightRigNum, 245);
    VISIT_FIELD(ModelSceneConfigParam, EnvObjMaskedProjLightNum, 246);
    VISIT_FIELD(ModelSceneConfigParam, EnvObjPlaneLightNum, 247);
    VISIT_FIELD(ModelSceneConfigParam, EnvObjPlaneLightRigNum, 248);
    VISIT_FIELD(ModelSceneConfigParam, OfxNumLensFlare, 249);
    VISIT_FIELD(ModelSceneConfigParam, OfxNumLensFlarePreset, 250);
    VISIT_FIELD(ModelSceneConfigParam, OfxNumLensFlareDynamic, 251);
    VISIT_FIELD(ModelSceneConfigParam, OfxNumLensFlareDynamicPreset, 252);
    VISIT_FIELD(ModelSceneConfigParam, OfxNumLensFlareRig, 253);
    VISIT_FIELD(ModelSceneConfigParam, OfxNumLensFlareRigObj, 254);
    VISIT_FIELD(ModelSceneConfigParam, OfxNumLensFlareRigPreset, 255);
    VISIT_FIELD(ModelSceneConfigParam, OfxNumLargeLensFlareRig, 256);
    VISIT_FIELD(ModelSceneConfigParam, OfxNumLargeLensFlareRigObj, 257);
    VISIT_FIELD(ModelSceneConfigParam, OfxNumLargeLensFlareRigPreset, 258);
    VISIT_FIELD(ModelSceneConfigParam, ModelNum, 259);
    VISIT_FIELD(ModelSceneConfigParam, ModelUnitNum, 260);
    VISIT_FIELD(ModelSceneConfigParam, ShapeNum, 261);
    VISIT_FIELD(ModelSceneConfigParam, OcclusionQueryNum, 262);
    VISIT_FIELD(ModelSceneConfigParam, VisualizeModeVertexColor, 263);
    VISIT_FIELD(ModelSceneConfigParam, VisualizeModeVertexNormal, 264);
    VISIT_FIELD(ModelSceneConfigParam, VisualizeModeVertexTangent, 265);
    VISIT_FIELD(ModelSceneConfigParam, VisualizeModeVertexBinormal, 266);
    VISIT_FIELD(ModelSceneConfigParam, VisualizeModeAlbedo, 267);
    VISIT_FIELD(ModelSceneConfigParam, VisualizeModeRoughness, 268);
    VISIT_FIELD(ModelSceneConfigParam, VisualizeModeMetalness, 269);
    VISIT_FIELD(ModelSceneConfigParam, VisualizeModeNormal, 270);
    VISIT_FIELD(ModelSceneConfigParam, VisualizeModeNormalLight, 271);
    VISIT_FIELD(ModelSceneConfigParam, VisualizeModeDiffuse, 272);
    VISIT_FIELD(ModelSceneConfigParam, VisualizeModeSpecular, 273);
    VISIT_FIELD(ModelSceneConfigParam, VisualizeModeEmission, 274);
    VISIT_FIELD(ModelSceneConfigParam, VisualizeModeShadow, 275);
    VISIT_FIELD(ModelSceneConfigParam, VisualizeModeDepthshadow, 276);
    VISIT_FIELD(ModelSceneConfigParam, VisualizeModeStaticDepthshadow, 277);
    VISIT_FIELD(ModelSceneConfigParam, VisualizeModeProjectionShadow, 278);
    VISIT_FIELD(ModelSceneConfigParam, VisualizeModeAo, 279);
    VISIT_FIELD(ModelSceneConfigParam, VisualizeModeBakeShadow, 280);
    VISIT_FIELD(ModelSceneConfigParam, VisualizeModeBakeAo, 281);
    VISIT_FIELD(ModelSceneConfigParam, VisualizeModeBakeLight, 282);
    VISIT_FIELD(ModelSceneConfigParam, VisualizeModeLodLevel, 283);
    VISIT_FIELD(ModelSceneConfigParam, VisualizeModeLocalAo, 284);
    VISIT_FIELD(ModelSceneConfigParam, VisualizeModeCavity, 285);
    VISIT_FIELD(ModelSceneConfigParam, VisualizeModeSpecularLevel, 286);
    VISIT_FIELD(ModelSceneConfigParam, VisualizeModeDirectIlmOcl, 287);
    VISIT_FIELD(ModelSceneConfigParam, VisualizeModeDiffuseDirect, 288);
    VISIT_FIELD(ModelSceneConfigParam, VisualizeModeSpecularDirect, 289);
    VISIT_FIELD(ModelSceneConfigParam, VisualizeModeDiffuseAmbient, 290);
    VISIT_FIELD(ModelSceneConfigParam, VisualizeModeSpecularAmbient, 291);
    VISIT_FIELD(ModelSceneConfigParam, VisualizeModeTransmission, 292);
    VISIT_FIELD(ModelSceneConfigParam, VisualizeModeMeshletConeCutoff, 293);
    VISIT_FIELD(ModelSceneConfigParam, VisualizeModeMeshletId, 294);
    VISIT_FIELD(ModelSceneConfigParam, VisualizeModeMeshletAabb, 295);
    VISIT_FIELD(ModelSceneConfigParam, UserVisualizeClrName0, 296);
    VISIT_FIELD(ModelSceneConfigParam, UserVisualizeClrName1, 297);
    VISIT_FIELD(ModelSceneConfigParam, UserVisualizeClrName2, 298);
    VISIT_FIELD(ModelSceneConfigParam, UserVisualizeClrName3, 299);
    VISIT_FIELD(ModelSceneConfigParam, UserVisualizeClrName4, 300);
    VISIT_FIELD(ModelSceneConfigParam, UserVisualizeClrName5, 301);
    VISIT_FIELD(ModelSceneConfigParam, UserVisualizeClrName6, 302);
    VISIT_FIELD(ModelSceneConfigParam, UserVisualizeClrName7, 303);
    VISIT_FIELD(ModelSceneConfigParam, UserVisualizeClrName8, 304);
    VISIT_FIELD(ModelSceneConfigParam, UserVisualizeClrName9, 305);
    VISIT_FIELD(ModelSceneConfigParam, UserVisualizeClrName10, 306);
    VISIT_FIELD(ModelSceneConfigParam, UserVisualizeClrName11, 307);
    VISIT_FIELD(ModelSceneConfigParam, UserVisualizeClrName12, 308);
    VISIT_FIELD(ModelSceneConfigParam, UserVisualizeClrName13, 309);
    VISIT_FIELD(ModelSceneConfigParam, UserVisualizeClrName14, 310);
    VISIT_FIELD(ModelSceneConfigParam, UserVisualizeClrName15, 311);
    VISIT_FIELD(ModelSceneConfigParam, UserVisualizeTexName0, 312);
    VISIT_FIELD(ModelSceneConfigParam, UserVisualizeTexName1, 313);
    VISIT_FIELD(ModelSceneConfigParam, UserVisualizeTexName2, 314);
    VISIT_FIELD(ModelSceneConfigParam, UserVisualizeTexName3, 315);
    VISIT_FIELD(ModelSceneConfigParam, UserVisualizeTexName4, 316);
    VISIT_FIELD(ModelSceneConfigParam, UserVisualizeTexName5, 317);
    VISIT_FIELD(ModelSceneConfigParam, UserVisualizeTexName6, 318);
    VISIT_FIELD(ModelSceneConfigParam, UserVisualizeTexName7, 319);
    VISIT_FIELD(ModelSceneConfigParam, UserVisualizeTexName8, 320);
    VISIT_FIELD(ModelSceneConfigParam, UserVisualizeTexName9, 321);
    VISIT_FIELD(ModelSceneConfigParam, UserVisualizeTexName10, 322);
    VISIT_FIELD(ModelSceneConfigParam, UserVisualizeTexName11, 323);
    VISIT_FIELD(ModelSceneConfigParam, UserVisualizeTexName12, 324);
    VISIT_FIELD(ModelSceneConfigParam, UserVisualizeTexName13, 325);
    VISIT_FIELD(ModelSceneConfigParam, UserVisualizeTexName14, 326);
    VISIT_FIELD(ModelSceneConfigParam, UserVisualizeTexName15, 327);
    VISIT_FIELD(ModelSceneConfigParam, DeferredShadingModel, 328);
    VISIT_FIELD(ModelSceneConfigParam, DeferredShadingModel1, 329);
    VISIT_FIELD(ModelSceneConfigParam, DeferredShadingModel2, 330);
    VISIT_FIELD(ModelSceneConfigParam, DeferredShadingModel3, 331);
    VISIT_FIELD(ModelSceneConfigParam, DeferredShadingModel4, 332);
    VISIT_FIELD(ModelSceneConfigParam, DeferredShadingModel5, 333);
    VISIT_FIELD(ModelSceneConfigParam, DeferredShadingModel6, 334);
    VISIT_FIELD(ModelSceneConfigParam, DeferredShadingModel7, 335);
    VISIT_FIELD(ModelSceneConfigParam, SceneMaterialModel, 336);
    VISIT_FIELD(ModelSceneConfigParam, GeometryCullingUnitNum, 337);
    VISIT_FIELD(ModelSceneConfigParam, GeometryCullingBufferSize, 338);
    VISIT_FIELD(ModelSceneConfigParam, EnableMotionBuffer, 339);
    VISIT_FIELD(ModelSceneConfigParam, MotionVectors3D, 340);

#undef VISIT_FIELD
    return pp::VisitResult::Continue;
}

}  // namespace gsys
