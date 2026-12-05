#include "game/param/gsys/ModelSceneConfigParam.h"

namespace pp {
extern template class TypedParam<bool>;
extern template class TypedParam<float>;
extern template class TypedParam<int>;
extern template class TypedParam<gsys::ModelSceneConfigParamDepthShadowMtxCalcType0Value>;
extern template class TypedParam<gsys::ModelSceneConfigParamStaticSdwShadowMapTypeValue>;
extern template class TypedParam<gsys::ModelSceneConfigParamStaticSdwDepthFormatNameValue>;
extern template class TypedParam<gsys::ModelSceneConfigParamStaticSdwShadowMapFormatNameValue>;
extern template class TypedParam<pp::Vector2i>;
extern template class TypedParam<unsigned int>;
extern template class TypedParam<sead::SafeString>;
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

pp::VisitResult ModelSceneConfigParam::vfn_19(pp::ValueVisitor& visitor) {
    if (visitor.field(ModelSceneConfigParamKeys::CreateLightMap, getCreateLightMap())) [[likely]]
        return pp::VisitResult::Stop;
    if (visitor.field(ModelSceneConfigParamKeys::CreateLightProbe, getCreateLightProbe()))
        return pp::VisitResult::Stop;
    if (visitor.field(ModelSceneConfigParamKeys::CreateSnapShot, getCreateSnapShot()))
        return pp::VisitResult::Stop;
    if (visitor.field(ModelSceneConfigParamKeys::CreateDepthShadow, getCreateDepthShadow()))
        return pp::VisitResult::Stop;
    if (visitor.field(ModelSceneConfigParamKeys::CreateMaskedLight, getCreateMaskedLight()))
        return pp::VisitResult::Stop;
    if (visitor.field(ModelSceneConfigParamKeys::CreateStaticDepthShadow, getCreateStaticDepthShadow()))
        return pp::VisitResult::Stop;
    if (visitor.field(ModelSceneConfigParamKeys::CreateEnvCubeMap, getCreateEnvCubeMap()))
        return pp::VisitResult::Stop;
    if (visitor.field(ModelSceneConfigParamKeys::CreateReflection, getCreateReflection()))
        return pp::VisitResult::Stop;
    if (visitor.field(ModelSceneConfigParamKeys::ZPrePass, getZPrePass()))
        return pp::VisitResult::Stop;
    if (visitor.field(ModelSceneConfigParamKeys::GBuffer, getGBuffer()))
        return pp::VisitResult::Stop;
    if (visitor.field(ModelSceneConfigParamKeys::GeometryCullingZPrePass, getGeometryCullingZPrePass()))
        return pp::VisitResult::Stop;
    if (visitor.field(ModelSceneConfigParamKeys::CreateLightPrePass, getCreateLightPrePass()))
        return pp::VisitResult::Stop;
    if (visitor.field(ModelSceneConfigParamKeys::CreateShadowPrePass, getCreateShadowPrePass()))
        return pp::VisitResult::Stop;
    if (visitor.field(ModelSceneConfigParamKeys::ForwardSoftEdge, getForwardSoftEdge()))
        return pp::VisitResult::Stop;
    if (visitor.field(ModelSceneConfigParamKeys::CreateDecal, getCreateDecal()))
        return pp::VisitResult::Stop;
    if (visitor.field(ModelSceneConfigParamKeys::CreateSsocclusion, getCreateSsocclusion()))
        return pp::VisitResult::Stop;
    if (visitor.field(ModelSceneConfigParamKeys::CreateOcclusionQuery, getCreateOcclusionQuery()))
        return pp::VisitResult::Stop;
    if (visitor.field(ModelSceneConfigParamKeys::CreateZPrePassOcclusionQuery, getCreateZPrePassOcclusionQuery()))
        return pp::VisitResult::Stop;
    if (visitor.field(ModelSceneConfigParamKeys::CreateSamplesPassedQuery, getCreateSamplesPassedQuery()))
        return pp::VisitResult::Stop;
    if (visitor.field(ModelSceneConfigParamKeys::CreateDeferredOpaAlphamask, getCreateDeferredOpaAlphamask()))
        return pp::VisitResult::Stop;
    if (visitor.field(ModelSceneConfigParamKeys::GeometryCullingGBuffer, getGeometryCullingGBuffer()))
        return pp::VisitResult::Stop;
    if (visitor.field(ModelSceneConfigParamKeys::CreateOutlineSilhouette, getCreateOutlineSilhouette()))
        return pp::VisitResult::Stop;
    if (visitor.field(ModelSceneConfigParamKeys::CreateVolumeMask, getCreateVolumeMask()))
        return pp::VisitResult::Stop;
    if (visitor.field(ModelSceneConfigParamKeys::CreateShadowMask, getCreateShadowMask()))
        return pp::VisitResult::Stop;
    if (visitor.field(ModelSceneConfigParamKeys::CreateRadialBlur, getCreateRadialBlur()))
        return pp::VisitResult::Stop;
    if (visitor.field(ModelSceneConfigParamKeys::MotionBlur, getMotionBlur()))
        return pp::VisitResult::Stop;
    if (visitor.field(ModelSceneConfigParamKeys::CreateDof, getCreateDof()))
        return pp::VisitResult::Stop;
    if (visitor.field(ModelSceneConfigParamKeys::CreateXluZPrePass, getCreateXluZPrePass()))
        return pp::VisitResult::Stop;
    if (visitor.field(ModelSceneConfigParamKeys::CreateBloom, getCreateBloom()))
        return pp::VisitResult::Stop;
    if (visitor.field(ModelSceneConfigParamKeys::CreateOccludedEffect, getCreateOccludedEffect()))
        return pp::VisitResult::Stop;
    if (visitor.field(ModelSceneConfigParamKeys::CreateAutoExposure, getCreateAutoExposure()))
        return pp::VisitResult::Stop;
    if (visitor.field(ModelSceneConfigParamKeys::CreateHdr, getCreateHdr()))
        return pp::VisitResult::Stop;
    if (visitor.field(ModelSceneConfigParamKeys::CreateColorCorrection, getCreateColorCorrection()))
        return pp::VisitResult::Stop;
    if (visitor.field(ModelSceneConfigParamKeys::CreateDlss, getCreateDlss()))
        return pp::VisitResult::Stop;
    if (visitor.field(ModelSceneConfigParamKeys::CreateFilterAa, getCreateFilterAa()))
        return pp::VisitResult::Stop;
    if (visitor.field(ModelSceneConfigParamKeys::CreateNdsr, getCreateNdsr()))
        return pp::VisitResult::Stop;
    if (visitor.field(ModelSceneConfigParamKeys::OpaPolygonOffset, getOpaPolygonOffset()))
        return pp::VisitResult::Stop;
    if (visitor.field(ModelSceneConfigParamKeys::OpaPolygonScale, getOpaPolygonScale()))
        return pp::VisitResult::Stop;
    if (visitor.field(ModelSceneConfigParamKeys::XluPolygonOffset, getXluPolygonOffset()))
        return pp::VisitResult::Stop;
    if (visitor.field(ModelSceneConfigParamKeys::XluPolygonScale, getXluPolygonScale()))
        return pp::VisitResult::Stop;
    if (visitor.field(ModelSceneConfigParamKeys::RevPolygonOffset, getRevPolygonOffset()))
        return pp::VisitResult::Stop;
    if (visitor.field(ModelSceneConfigParamKeys::RevPolygonScale, getRevPolygonScale()))
        return pp::VisitResult::Stop;
    if (visitor.field(ModelSceneConfigParamKeys::LmMaxFrontOnly, getLmMaxFrontOnly()))
        return pp::VisitResult::Stop;
    if (visitor.field(ModelSceneConfigParamKeys::LmMaxFrontAndBack, getLmMaxFrontAndBack()))
        return pp::VisitResult::Stop;
    if (visitor.field(ModelSceneConfigParamKeys::LmMaxCubeMap, getLmMaxCubeMap()))
        return pp::VisitResult::Stop;
    if (visitor.field(ModelSceneConfigParamKeys::LightMapSizeSphere, getLightMapSizeSphere()))
        return pp::VisitResult::Stop;
    if (visitor.field(ModelSceneConfigParamKeys::LightMapCube, getLightMapCube()))
        return pp::VisitResult::Stop;
    if (visitor.field(ModelSceneConfigParamKeys::LightMapAmbientLight, getLightMapAmbientLight()))
        return pp::VisitResult::Stop;
    if (visitor.field(ModelSceneConfigParamKeys::LightMapHemiSphereLight, getLightMapHemiSphereLight()))
        return pp::VisitResult::Stop;
    if (visitor.field(ModelSceneConfigParamKeys::LightMapDirectionalLight, getLightMapDirectionalLight()))
        return pp::VisitResult::Stop;
    if (visitor.field(ModelSceneConfigParamKeys::CubeMapMaxTexNum, getCubeMapMaxTexNum()))
        return pp::VisitResult::Stop;
    if (visitor.field(ModelSceneConfigParamKeys::CubeMapMaxTexWidth, getCubeMapMaxTexWidth()))
        return pp::VisitResult::Stop;
    if (visitor.field(ModelSceneConfigParamKeys::CubeMapCreateMipLevelNum, getCubeMapCreateMipLevelNum()))
        return pp::VisitResult::Stop;
    if (visitor.field(ModelSceneConfigParamKeys::CubeMapValidMipLevelNum, getCubeMapValidMipLevelNum()))
        return pp::VisitResult::Stop;
    if (visitor.field(ModelSceneConfigParamKeys::CubeMapParallelUpdateNum, getCubeMapParallelUpdateNum()))
        return pp::VisitResult::Stop;
    if (visitor.field(ModelSceneConfigParamKeys::CubeMapEnableReversedZ, getCubeMapEnableReversedZ()))
        return pp::VisitResult::Stop;
    if (visitor.field(ModelSceneConfigParamKeys::LightPrepassTextureHalf, getLightPrepassTextureHalf()))
        return pp::VisitResult::Stop;
    if (visitor.field(ModelSceneConfigParamKeys::UseDecalAo, getUseDecalAo()))
        return pp::VisitResult::Stop;
    if (visitor.field(ModelSceneConfigParamKeys::DecalAoObjectMax, getDecalAoObjectMax()))
        return pp::VisitResult::Stop;
    if (visitor.field(ModelSceneConfigParamKeys::DecalAoTextureMax, getDecalAoTextureMax()))
        return pp::VisitResult::Stop;
    if (visitor.field(ModelSceneConfigParamKeys::DecalAoTextureWidth, getDecalAoTextureWidth()))
        return pp::VisitResult::Stop;
    if (visitor.field(ModelSceneConfigParamKeys::DecalAoTextureHeight, getDecalAoTextureHeight()))
        return pp::VisitResult::Stop;
    if (visitor.field(ModelSceneConfigParamKeys::DecalAoTextureCannelNum, getDecalAoTextureCannelNum()))
        return pp::VisitResult::Stop;
    if (visitor.field(ModelSceneConfigParamKeys::DecalAoRequestQueueNum, getDecalAoRequestQueueNum()))
        return pp::VisitResult::Stop;
    if (visitor.field(ModelSceneConfigParamKeys::DecalTrailMax, getDecalTrailMax()))
        return pp::VisitResult::Stop;
    if (visitor.field(ModelSceneConfigParamKeys::UseDecalBuffer, getUseDecalBuffer()))
        return pp::VisitResult::Stop;
    if (visitor.field(ModelSceneConfigParamKeys::UseDecalTrail, getUseDecalTrail()))
        return pp::VisitResult::Stop;
    if (visitor.field(ModelSceneConfigParamKeys::BloomCorrectDepth, getBloomCorrectDepth()))
        return pp::VisitResult::Stop;
    if (visitor.field(ModelSceneConfigParamKeys::DofUseRawDepth, getDofUseRawDepth()))
        return pp::VisitResult::Stop;
    if (visitor.field(ModelSceneConfigParamKeys::ColorCorrection3dbakeTexwidth, getColorCorrection3dbakeTexwidth()))
        return pp::VisitResult::Stop;
    if (visitor.field(ModelSceneConfigParamKeys::MaskedLightShadowOnly, getMaskedLightShadowOnly()))
        return pp::VisitResult::Stop;
    if (visitor.field(ModelSceneConfigParamKeys::DepthShadowTexWidth, getDepthShadowTexWidth()))
        return pp::VisitResult::Stop;
    if (visitor.field(ModelSceneConfigParamKeys::DepthShadowTexHeight, getDepthShadowTexHeight()))
        return pp::VisitResult::Stop;
    if (visitor.field(ModelSceneConfigParamKeys::DepthShadowEnableBbClip, getDepthShadowEnableBbClip()))
        return pp::VisitResult::Stop;
    if (visitor.field(ModelSceneConfigParamKeys::DepthShadowCheckOnly, getDepthShadowCheckOnly()))
        return pp::VisitResult::Stop;
    if (visitor.field(ModelSceneConfigParamKeys::DepthShadowMatrixViewCoordinate, getDepthShadowMatrixViewCoordinate()))
        return pp::VisitResult::Stop;
    if (visitor.field(ModelSceneConfigParamKeys::DepthShadowForceArray, getDepthShadowForceArray()))
        return pp::VisitResult::Stop;
    if (visitor.field(ModelSceneConfigParamKeys::DepthShadowNearFarMargin, getDepthShadowNearFarMargin()))
        return pp::VisitResult::Stop;
    if (visitor.field(ModelSceneConfigParamKeys::DepthShadowPolygonOffset, getDepthShadowPolygonOffset()))
        return pp::VisitResult::Stop;
    if (visitor.field(ModelSceneConfigParamKeys::DepthShadowPolygonScale, getDepthShadowPolygonScale()))
        return pp::VisitResult::Stop;
    if (visitor.field(ModelSceneConfigParamKeys::DepthShadowClipPlaneEnable, getDepthShadowClipPlaneEnable()))
        return pp::VisitResult::Stop;
    if (visitor.field(ModelSceneConfigParamKeys::DepthShadowExClipPlaneNum, getDepthShadowExClipPlaneNum()))
        return pp::VisitResult::Stop;
    if (visitor.field(ModelSceneConfigParamKeys::DepthShadowPcfOffset, getDepthShadowPcfOffset()))
        return pp::VisitResult::Stop;
    if (visitor.field(ModelSceneConfigParamKeys::DepthShadowRefvalueThreshold0, getDepthShadowRefvalueThreshold0()))
        return pp::VisitResult::Stop;
    if (visitor.field(ModelSceneConfigParamKeys::DepthShadowMtxCalcType0, getDepthShadowMtxCalcType0()))
        return pp::VisitResult::Stop;
    if (visitor.field(ModelSceneConfigParamKeys::DepthShadowRefvalueThreshold1, getDepthShadowRefvalueThreshold1()))
        return pp::VisitResult::Stop;
    if (visitor.field(ModelSceneConfigParamKeys::DepthShadowMtxCalcType1, getDepthShadowMtxCalcType1()))
        return pp::VisitResult::Stop;
    if (visitor.field(ModelSceneConfigParamKeys::DepthShadowRefvalueThreshold2, getDepthShadowRefvalueThreshold2()))
        return pp::VisitResult::Stop;
    if (visitor.field(ModelSceneConfigParamKeys::DepthShadowMtxCalcType2, getDepthShadowMtxCalcType2()))
        return pp::VisitResult::Stop;
    if (visitor.field(ModelSceneConfigParamKeys::DepthShadowRefvalueThreshold3, getDepthShadowRefvalueThreshold3()))
        return pp::VisitResult::Stop;
    if (visitor.field(ModelSceneConfigParamKeys::DepthShadowMtxCalcType3, getDepthShadowMtxCalcType3()))
        return pp::VisitResult::Stop;
    if (visitor.field(ModelSceneConfigParamKeys::DepthShadowAfterGBuffer, getDepthShadowAfterGBuffer()))
        return pp::VisitResult::Stop;
    if (visitor.field(ModelSceneConfigParamKeys::DepthShadowDrawTiming, getDepthShadowDrawTiming()))
        return pp::VisitResult::Stop;
    if (visitor.field(ModelSceneConfigParamKeys::DepthShadowUseUniformMtx0, getDepthShadowUseUniformMtx0()))
        return pp::VisitResult::Stop;
    if (visitor.field(ModelSceneConfigParamKeys::DepthShadowCascadeNum0, getDepthShadowCascadeNum0()))
        return pp::VisitResult::Stop;
    if (visitor.field(ModelSceneConfigParamKeys::DepthShadowNear00, getDepthShadowNear00()))
        return pp::VisitResult::Stop;
    if (visitor.field(ModelSceneConfigParamKeys::DepthShadowNear01, getDepthShadowNear01()))
        return pp::VisitResult::Stop;
    if (visitor.field(ModelSceneConfigParamKeys::DepthShadowNear02, getDepthShadowNear02()))
        return pp::VisitResult::Stop;
    if (visitor.field(ModelSceneConfigParamKeys::DepthShadowNear03, getDepthShadowNear03()))
        return pp::VisitResult::Stop;
    if (visitor.field(ModelSceneConfigParamKeys::DepthShadowFar0, getDepthShadowFar0()))
        return pp::VisitResult::Stop;
    if (visitor.field(ModelSceneConfigParamKeys::DepthShadowOffsetNear0, getDepthShadowOffsetNear0()))
        return pp::VisitResult::Stop;
    if (visitor.field(ModelSceneConfigParamKeys::DepthShadowOffsetFar0, getDepthShadowOffsetFar0()))
        return pp::VisitResult::Stop;
    if (visitor.field(ModelSceneConfigParamKeys::StaticSdwShadowMapType, getStaticSdwShadowMapType()))
        return pp::VisitResult::Stop;
    if (visitor.field(ModelSceneConfigParamKeys::StaticSdwWidth, getStaticSdwWidth()))
        return pp::VisitResult::Stop;
    if (visitor.field(ModelSceneConfigParamKeys::StaticSdwMipLevelNum, getStaticSdwMipLevelNum()))
        return pp::VisitResult::Stop;
    if (visitor.field(ModelSceneConfigParamKeys::StaticSdwDepthFormatName, getStaticSdwDepthFormatName()))
        return pp::VisitResult::Stop;
    if (visitor.field(ModelSceneConfigParamKeys::StaticSdwShadowMapFormatName, getStaticSdwShadowMapFormatName()))
        return pp::VisitResult::Stop;
    if (visitor.field(ModelSceneConfigParamKeys::StaticSdwEsmCoeff, getStaticSdwEsmCoeff()))
        return pp::VisitResult::Stop;
    if (visitor.field(ModelSceneConfigParamKeys::StaticSdwBias, getStaticSdwBias()))
        return pp::VisitResult::Stop;
    if (visitor.field(ModelSceneConfigParamKeys::ProjectionShadowNum, getProjectionShadowNum()))
        return pp::VisitResult::Stop;
    if (visitor.field(ModelSceneConfigParamKeys::ProjShadowMatrixViewCoordinate, getProjShadowMatrixViewCoordinate()))
        return pp::VisitResult::Stop;
    if (visitor.field(ModelSceneConfigParamKeys::SsaoIsDepthFull, getSsaoIsDepthFull()))
        return pp::VisitResult::Stop;
    if (visitor.field(ModelSceneConfigParamKeys::ShadowPrePassUseRawDepth, getShadowPrePassUseRawDepth()))
        return pp::VisitResult::Stop;
    if (visitor.field(ModelSceneConfigParamKeys::ReleaseShadowPrePassAtXlu, getReleaseShadowPrePassAtXlu()))
        return pp::VisitResult::Stop;
    if (visitor.field(ModelSceneConfigParamKeys::LinearLightingEnable, getLinearLightingEnable()))
        return pp::VisitResult::Stop;
    if (visitor.field(ModelSceneConfigParamKeys::HizExpandEnable, getHizExpandEnable()))
        return pp::VisitResult::Stop;
    if (visitor.field(ModelSceneConfigParamKeys::NldEnable, getNldEnable()))
        return pp::VisitResult::Stop;
    if (visitor.field(ModelSceneConfigParamKeys::Nld32bit, getNld32bit()))
        return pp::VisitResult::Stop;
    if (visitor.field(ModelSceneConfigParamKeys::NldHalf32bit, getNldHalf32bit()))
        return pp::VisitResult::Stop;
    if (visitor.field(ModelSceneConfigParamKeys::DepthReduce, getDepthReduce()))
        return pp::VisitResult::Stop;
    if (visitor.field(ModelSceneConfigParamKeys::ZPrePassSelectable, getZPrePassSelectable()))
        return pp::VisitResult::Stop;
    if (visitor.field(ModelSceneConfigParamKeys::ZPrePassSelectableDrawBeforeMat, getZPrePassSelectableDrawBeforeMat()))
        return pp::VisitResult::Stop;
    if (visitor.field(ModelSceneConfigParamKeys::IndirectBufferLDR, getIndirectBufferLDR()))
        return pp::VisitResult::Stop;
    if (visitor.field(ModelSceneConfigParamKeys::ReducedBuffer16bit, getReducedBuffer16bit()))
        return pp::VisitResult::Stop;
    if (visitor.field(ModelSceneConfigParamKeys::ReducedBufferEdgeAdjustBake, getReducedBufferEdgeAdjustBake()))
        return pp::VisitResult::Stop;
    if (visitor.field(ModelSceneConfigParamKeys::ReducedBufferBlurAdjustBake, getReducedBufferBlurAdjustBake()))
        return pp::VisitResult::Stop;
    if (visitor.field(ModelSceneConfigParamKeys::ReducedBufferEdgeAdjust, getReducedBufferEdgeAdjust()))
        return pp::VisitResult::Stop;
    if (visitor.field(ModelSceneConfigParamKeys::ReducedBufferEdgeAdjustCoeff, getReducedBufferEdgeAdjustCoeff()))
        return pp::VisitResult::Stop;
    if (visitor.field(ModelSceneConfigParamKeys::ReducedBufferDrawTimingType, getReducedBufferDrawTimingType()))
        return pp::VisitResult::Stop;
    if (visitor.field(ModelSceneConfigParamKeys::ReducedQuarterDepthAutoDetect, getReducedQuarterDepthAutoDetect()))
        return pp::VisitResult::Stop;
    if (visitor.field(ModelSceneConfigParamKeys::BaseResoWidth, getBaseResoWidth()))
        return pp::VisitResult::Stop;
    if (visitor.field(ModelSceneConfigParamKeys::BaseResoHeight, getBaseResoHeight()))
        return pp::VisitResult::Stop;
    if (visitor.field(ModelSceneConfigParamKeys::ViewFrustumCluster, getViewFrustumCluster()))
        return pp::VisitResult::Stop;
    if (visitor.field(ModelSceneConfigParamKeys::ViewFrustumClusterListTypeNum, getViewFrustumClusterListTypeNum()))
        return pp::VisitResult::Stop;
    if (visitor.field(ModelSceneConfigParamKeys::ViewFrustumClusterSizeX, getViewFrustumClusterSizeX()))
        return pp::VisitResult::Stop;
    if (visitor.field(ModelSceneConfigParamKeys::ViewFrustumClusterSizeY, getViewFrustumClusterSizeY()))
        return pp::VisitResult::Stop;
    if (visitor.field(ModelSceneConfigParamKeys::ViewFrustumClusterSizeZ, getViewFrustumClusterSizeZ()))
        return pp::VisitResult::Stop;
    if (visitor.field(ModelSceneConfigParamKeys::ViewFrustumClusterNum, getViewFrustumClusterNum()))
        return pp::VisitResult::Stop;
    if (visitor.field(ModelSceneConfigParamKeys::ViewFrustumClusterCubemap, getViewFrustumClusterCubemap()))
        return pp::VisitResult::Stop;
    if (visitor.field(ModelSceneConfigParamKeys::ViewFrustumClusterCubemapListTy, getViewFrustumClusterCubemapListTy()))
        return pp::VisitResult::Stop;
    if (visitor.field(ModelSceneConfigParamKeys::ViewFrustumClusterCubemapSizeX, getViewFrustumClusterCubemapSizeX()))
        return pp::VisitResult::Stop;
    if (visitor.field(ModelSceneConfigParamKeys::ViewFrustumClusterCubemapSizeY, getViewFrustumClusterCubemapSizeY()))
        return pp::VisitResult::Stop;
    if (visitor.field(ModelSceneConfigParamKeys::ViewFrustumClusterCubemapSizeZ, getViewFrustumClusterCubemapSizeZ()))
        return pp::VisitResult::Stop;
    if (visitor.field(ModelSceneConfigParamKeys::GBufferAlbedoSrgb, getGBufferAlbedoSrgb()))
        return pp::VisitResult::Stop;
    if (visitor.field(ModelSceneConfigParamKeys::GBufferAlbedoReduceNearest, getGBufferAlbedoReduceNearest()))
        return pp::VisitResult::Stop;
    if (visitor.field(ModelSceneConfigParamKeys::GBufferNormal8bit, getGBufferNormal8bit()))
        return pp::VisitResult::Stop;
    if (visitor.field(ModelSceneConfigParamKeys::GBufferNormalDisableReduce, getGBufferNormalDisableReduce()))
        return pp::VisitResult::Stop;
    if (visitor.field(ModelSceneConfigParamKeys::GBufferNormalZSignW, getGBufferNormalZSignW()))
        return pp::VisitResult::Stop;
    if (visitor.field(ModelSceneConfigParamKeys::GBufferNormalReduceNearest, getGBufferNormalReduceNearest()))
        return pp::VisitResult::Stop;
    if (visitor.field(ModelSceneConfigParamKeys::GBufferDepth, getGBufferDepth()))
        return pp::VisitResult::Stop;
    if (visitor.field(ModelSceneConfigParamKeys::GBufferMaterialIdFormat, getGBufferMaterialIdFormat()))
        return pp::VisitResult::Stop;
    if (visitor.field(ModelSceneConfigParamKeys::ForwardSoftEdgeCopyAndRef, getForwardSoftEdgeCopyAndRef()))
        return pp::VisitResult::Stop;
    if (visitor.field(ModelSceneConfigParamKeys::ForwardSoftEdgeForceBlend, getForwardSoftEdgeForceBlend()))
        return pp::VisitResult::Stop;
    if (visitor.field(ModelSceneConfigParamKeys::WaterUpdateNldFull, getWaterUpdateNldFull()))
        return pp::VisitResult::Stop;
    if (visitor.field(ModelSceneConfigParamKeys::WaterResolutionHalf, getWaterResolutionHalf()))
        return pp::VisitResult::Stop;
    if (visitor.field(ModelSceneConfigParamKeys::WaterDrawBackReducedLinearDepth, getWaterDrawBackReducedLinearDepth()))
        return pp::VisitResult::Stop;
    if (visitor.field(ModelSceneConfigParamKeys::WaterDrawBackReducedRawDepth, getWaterDrawBackReducedRawDepth()))
        return pp::VisitResult::Stop;
    if (visitor.field(ModelSceneConfigParamKeys::GpuStressAnalyzerEnable, getGpuStressAnalyzerEnable()))
        return pp::VisitResult::Stop;
    if (visitor.field(ModelSceneConfigParamKeys::GpuStressAnalyzerReduceBufferen, getGpuStressAnalyzerReduceBufferen()))
        return pp::VisitResult::Stop;
    if (visitor.field(ModelSceneConfigParamKeys::InitFilterAaSmaaResTextures, getInitFilterAaSmaaResTextures()))
        return pp::VisitResult::Stop;
    if (visitor.field(ModelSceneConfigParamKeys::DlssMaxOutputSize, getDlssMaxOutputSize()))
        return pp::VisitResult::Stop;
    if (visitor.field(ModelSceneConfigParamKeys::CubemapArray, getCubemapArray()))
        return pp::VisitResult::Stop;
    if (visitor.field(ModelSceneConfigParamKeys::CubemapDynamicRange, getCubemapDynamicRange()))
        return pp::VisitResult::Stop;
    if (visitor.field(ModelSceneConfigParamKeys::CubemapHdrComposePower, getCubemapHdrComposePower()))
        return pp::VisitResult::Stop;
    if (visitor.field(ModelSceneConfigParamKeys::CubemapMaxModelUnitNum, getCubemapMaxModelUnitNum()))
        return pp::VisitResult::Stop;
    if (visitor.field(ModelSceneConfigParamKeys::CubemapMaxShapeNum, getCubemapMaxShapeNum()))
        return pp::VisitResult::Stop;
    if (visitor.field(ModelSceneConfigParamKeys::CubemapDisableEncode, getCubemapDisableEncode()))
        return pp::VisitResult::Stop;
    if (visitor.field(ModelSceneConfigParamKeys::ModelSceneEnvDataSetNum, getModelSceneEnvDataSetNum()))
        return pp::VisitResult::Stop;
    if (visitor.field(ModelSceneConfigParamKeys::EnvSturctSize, getEnvSturctSize()))
        return pp::VisitResult::Stop;
    if (visitor.field(ModelSceneConfigParamKeys::EnvObjDataArrayEnable, getEnvObjDataArrayEnable()))
        return pp::VisitResult::Stop;
    if (visitor.field(ModelSceneConfigParamKeys::EnvObjDataNum, getEnvObjDataNum()))
        return pp::VisitResult::Stop;
    if (visitor.field(ModelSceneConfigParamKeys::EnvObjForLightprepass, getEnvObjForLightprepass()))
        return pp::VisitResult::Stop;
    if (visitor.field(ModelSceneConfigParamKeys::EnvObjGenName0, getEnvObjGenName0()))
        return pp::VisitResult::Stop;
    if (visitor.field(ModelSceneConfigParamKeys::EnvObjGenNum0, getEnvObjGenNum0()))
        return pp::VisitResult::Stop;
    if (visitor.field(ModelSceneConfigParamKeys::EnvObjGenName1, getEnvObjGenName1()))
        return pp::VisitResult::Stop;
    if (visitor.field(ModelSceneConfigParamKeys::EnvObjGenNum1, getEnvObjGenNum1()))
        return pp::VisitResult::Stop;
    if (visitor.field(ModelSceneConfigParamKeys::EnvObjGenName2, getEnvObjGenName2()))
        return pp::VisitResult::Stop;
    if (visitor.field(ModelSceneConfigParamKeys::EnvObjGenNum2, getEnvObjGenNum2()))
        return pp::VisitResult::Stop;
    if (visitor.field(ModelSceneConfigParamKeys::EnvObjGenName3, getEnvObjGenName3()))
        return pp::VisitResult::Stop;
    if (visitor.field(ModelSceneConfigParamKeys::EnvObjGenNum3, getEnvObjGenNum3()))
        return pp::VisitResult::Stop;
    if (visitor.field(ModelSceneConfigParamKeys::EnvObjGenName4, getEnvObjGenName4()))
        return pp::VisitResult::Stop;
    if (visitor.field(ModelSceneConfigParamKeys::EnvObjGenNum4, getEnvObjGenNum4()))
        return pp::VisitResult::Stop;
    if (visitor.field(ModelSceneConfigParamKeys::EnvObjGenName5, getEnvObjGenName5()))
        return pp::VisitResult::Stop;
    if (visitor.field(ModelSceneConfigParamKeys::EnvObjGenNum5, getEnvObjGenNum5()))
        return pp::VisitResult::Stop;
    if (visitor.field(ModelSceneConfigParamKeys::EnvObjGenName6, getEnvObjGenName6()))
        return pp::VisitResult::Stop;
    if (visitor.field(ModelSceneConfigParamKeys::EnvObjGenNum6, getEnvObjGenNum6()))
        return pp::VisitResult::Stop;
    if (visitor.field(ModelSceneConfigParamKeys::EnvObjGenName7, getEnvObjGenName7()))
        return pp::VisitResult::Stop;
    if (visitor.field(ModelSceneConfigParamKeys::EnvObjGenNum7, getEnvObjGenNum7()))
        return pp::VisitResult::Stop;
    if (visitor.field(ModelSceneConfigParamKeys::EnvObjGenName8, getEnvObjGenName8()))
        return pp::VisitResult::Stop;
    if (visitor.field(ModelSceneConfigParamKeys::EnvObjGenNum8, getEnvObjGenNum8()))
        return pp::VisitResult::Stop;
    if (visitor.field(ModelSceneConfigParamKeys::EnvObjGenName9, getEnvObjGenName9()))
        return pp::VisitResult::Stop;
    if (visitor.field(ModelSceneConfigParamKeys::EnvObjGenNum9, getEnvObjGenNum9()))
        return pp::VisitResult::Stop;
    if (visitor.field(ModelSceneConfigParamKeys::EnvObjGenName10, getEnvObjGenName10()))
        return pp::VisitResult::Stop;
    if (visitor.field(ModelSceneConfigParamKeys::EnvObjGenNum10, getEnvObjGenNum10()))
        return pp::VisitResult::Stop;
    if (visitor.field(ModelSceneConfigParamKeys::EnvObjGenName11, getEnvObjGenName11()))
        return pp::VisitResult::Stop;
    if (visitor.field(ModelSceneConfigParamKeys::EnvObjGenNum11, getEnvObjGenNum11()))
        return pp::VisitResult::Stop;
    if (visitor.field(ModelSceneConfigParamKeys::EnvObjGenName12, getEnvObjGenName12()))
        return pp::VisitResult::Stop;
    if (visitor.field(ModelSceneConfigParamKeys::EnvObjGenNum12, getEnvObjGenNum12()))
        return pp::VisitResult::Stop;
    if (visitor.field(ModelSceneConfigParamKeys::EnvObjGenName13, getEnvObjGenName13()))
        return pp::VisitResult::Stop;
    if (visitor.field(ModelSceneConfigParamKeys::EnvObjGenNum13, getEnvObjGenNum13()))
        return pp::VisitResult::Stop;
    if (visitor.field(ModelSceneConfigParamKeys::EnvObjGenName14, getEnvObjGenName14()))
        return pp::VisitResult::Stop;
    if (visitor.field(ModelSceneConfigParamKeys::EnvObjGenNum14, getEnvObjGenNum14()))
        return pp::VisitResult::Stop;
    if (visitor.field(ModelSceneConfigParamKeys::EnvObjGenName15, getEnvObjGenName15()))
        return pp::VisitResult::Stop;
    if (visitor.field(ModelSceneConfigParamKeys::EnvObjGenNum15, getEnvObjGenNum15()))
        return pp::VisitResult::Stop;
    if (visitor.field(ModelSceneConfigParamKeys::EnvObjGenName16, getEnvObjGenName16()))
        return pp::VisitResult::Stop;
    if (visitor.field(ModelSceneConfigParamKeys::EnvObjGenNum16, getEnvObjGenNum16()))
        return pp::VisitResult::Stop;
    if (visitor.field(ModelSceneConfigParamKeys::EnvObjGenName17, getEnvObjGenName17()))
        return pp::VisitResult::Stop;
    if (visitor.field(ModelSceneConfigParamKeys::EnvObjGenNum17, getEnvObjGenNum17()))
        return pp::VisitResult::Stop;
    if (visitor.field(ModelSceneConfigParamKeys::EnvObjGenName18, getEnvObjGenName18()))
        return pp::VisitResult::Stop;
    if (visitor.field(ModelSceneConfigParamKeys::EnvObjGenNum18, getEnvObjGenNum18()))
        return pp::VisitResult::Stop;
    if (visitor.field(ModelSceneConfigParamKeys::EnvObjGenName19, getEnvObjGenName19()))
        return pp::VisitResult::Stop;
    if (visitor.field(ModelSceneConfigParamKeys::EnvObjGenNum19, getEnvObjGenNum19()))
        return pp::VisitResult::Stop;
    if (visitor.field(ModelSceneConfigParamKeys::EnvObjGenName20, getEnvObjGenName20()))
        return pp::VisitResult::Stop;
    if (visitor.field(ModelSceneConfigParamKeys::EnvObjGenNum20, getEnvObjGenNum20()))
        return pp::VisitResult::Stop;
    if (visitor.field(ModelSceneConfigParamKeys::EnvObjGenName21, getEnvObjGenName21()))
        return pp::VisitResult::Stop;
    if (visitor.field(ModelSceneConfigParamKeys::EnvObjGenNum21, getEnvObjGenNum21()))
        return pp::VisitResult::Stop;
    if (visitor.field(ModelSceneConfigParamKeys::EnvObjGenName22, getEnvObjGenName22()))
        return pp::VisitResult::Stop;
    if (visitor.field(ModelSceneConfigParamKeys::EnvObjGenNum22, getEnvObjGenNum22()))
        return pp::VisitResult::Stop;
    if (visitor.field(ModelSceneConfigParamKeys::EnvObjGenName23, getEnvObjGenName23()))
        return pp::VisitResult::Stop;
    if (visitor.field(ModelSceneConfigParamKeys::EnvObjGenNum23, getEnvObjGenNum23()))
        return pp::VisitResult::Stop;
    if (visitor.field(ModelSceneConfigParamKeys::EnvObjGenName24, getEnvObjGenName24()))
        return pp::VisitResult::Stop;
    if (visitor.field(ModelSceneConfigParamKeys::EnvObjGenNum24, getEnvObjGenNum24()))
        return pp::VisitResult::Stop;
    if (visitor.field(ModelSceneConfigParamKeys::EnvObjGenName25, getEnvObjGenName25()))
        return pp::VisitResult::Stop;
    if (visitor.field(ModelSceneConfigParamKeys::EnvObjGenNum25, getEnvObjGenNum25()))
        return pp::VisitResult::Stop;
    if (visitor.field(ModelSceneConfigParamKeys::EnvObjGenName26, getEnvObjGenName26()))
        return pp::VisitResult::Stop;
    if (visitor.field(ModelSceneConfigParamKeys::EnvObjGenNum26, getEnvObjGenNum26()))
        return pp::VisitResult::Stop;
    if (visitor.field(ModelSceneConfigParamKeys::EnvObjGenName27, getEnvObjGenName27()))
        return pp::VisitResult::Stop;
    if (visitor.field(ModelSceneConfigParamKeys::EnvObjGenNum27, getEnvObjGenNum27()))
        return pp::VisitResult::Stop;
    if (visitor.field(ModelSceneConfigParamKeys::EnvObjGenName28, getEnvObjGenName28()))
        return pp::VisitResult::Stop;
    if (visitor.field(ModelSceneConfigParamKeys::EnvObjGenNum28, getEnvObjGenNum28()))
        return pp::VisitResult::Stop;
    if (visitor.field(ModelSceneConfigParamKeys::EnvObjGenName29, getEnvObjGenName29()))
        return pp::VisitResult::Stop;
    if (visitor.field(ModelSceneConfigParamKeys::EnvObjGenNum29, getEnvObjGenNum29()))
        return pp::VisitResult::Stop;
    if (visitor.field(ModelSceneConfigParamKeys::EnvObjGenName30, getEnvObjGenName30()))
        return pp::VisitResult::Stop;
    if (visitor.field(ModelSceneConfigParamKeys::EnvObjGenNum30, getEnvObjGenNum30()))
        return pp::VisitResult::Stop;
    if (visitor.field(ModelSceneConfigParamKeys::EnvObjGenName31, getEnvObjGenName31()))
        return pp::VisitResult::Stop;
    if (visitor.field(ModelSceneConfigParamKeys::EnvObjGenNum31, getEnvObjGenNum31()))
        return pp::VisitResult::Stop;
    if (visitor.field(ModelSceneConfigParamKeys::EnvObjPointLightNum, getEnvObjPointLightNum()))
        return pp::VisitResult::Stop;
    if (visitor.field(ModelSceneConfigParamKeys::EnvObjPointLightRigNum, getEnvObjPointLightRigNum()))
        return pp::VisitResult::Stop;
    if (visitor.field(ModelSceneConfigParamKeys::EnvObjSpotLightNum, getEnvObjSpotLightNum()))
        return pp::VisitResult::Stop;
    if (visitor.field(ModelSceneConfigParamKeys::EnvObjSpotLightRigNum, getEnvObjSpotLightRigNum()))
        return pp::VisitResult::Stop;
    if (visitor.field(ModelSceneConfigParamKeys::EnvObjMaskedSpotLightNum, getEnvObjMaskedSpotLightNum()))
        return pp::VisitResult::Stop;
    if (visitor.field(ModelSceneConfigParamKeys::EnvObjMaskedSpotLightRigNum, getEnvObjMaskedSpotLightRigNum()))
        return pp::VisitResult::Stop;
    if (visitor.field(ModelSceneConfigParamKeys::EnvObjMaskedProjLightNum, getEnvObjMaskedProjLightNum()))
        return pp::VisitResult::Stop;
    if (visitor.field(ModelSceneConfigParamKeys::EnvObjPlaneLightNum, getEnvObjPlaneLightNum()))
        return pp::VisitResult::Stop;
    if (visitor.field(ModelSceneConfigParamKeys::EnvObjPlaneLightRigNum, getEnvObjPlaneLightRigNum()))
        return pp::VisitResult::Stop;
    if (visitor.field(ModelSceneConfigParamKeys::OfxNumLensFlare, getOfxNumLensFlare()))
        return pp::VisitResult::Stop;
    if (visitor.field(ModelSceneConfigParamKeys::OfxNumLensFlarePreset, getOfxNumLensFlarePreset()))
        return pp::VisitResult::Stop;
    if (visitor.field(ModelSceneConfigParamKeys::OfxNumLensFlareDynamic, getOfxNumLensFlareDynamic()))
        return pp::VisitResult::Stop;
    if (visitor.field(ModelSceneConfigParamKeys::OfxNumLensFlareDynamicPreset, getOfxNumLensFlareDynamicPreset()))
        return pp::VisitResult::Stop;
    if (visitor.field(ModelSceneConfigParamKeys::OfxNumLensFlareRig, getOfxNumLensFlareRig()))
        return pp::VisitResult::Stop;
    if (visitor.field(ModelSceneConfigParamKeys::OfxNumLensFlareRigObj, getOfxNumLensFlareRigObj()))
        return pp::VisitResult::Stop;
    if (visitor.field(ModelSceneConfigParamKeys::OfxNumLensFlareRigPreset, getOfxNumLensFlareRigPreset()))
        return pp::VisitResult::Stop;
    if (visitor.field(ModelSceneConfigParamKeys::OfxNumLargeLensFlareRig, getOfxNumLargeLensFlareRig()))
        return pp::VisitResult::Stop;
    if (visitor.field(ModelSceneConfigParamKeys::OfxNumLargeLensFlareRigObj, getOfxNumLargeLensFlareRigObj()))
        return pp::VisitResult::Stop;
    if (visitor.field(ModelSceneConfigParamKeys::OfxNumLargeLensFlareRigPreset, getOfxNumLargeLensFlareRigPreset()))
        return pp::VisitResult::Stop;
    if (visitor.field(ModelSceneConfigParamKeys::ModelNum, getModelNum()))
        return pp::VisitResult::Stop;
    if (visitor.field(ModelSceneConfigParamKeys::ModelUnitNum, getModelUnitNum()))
        return pp::VisitResult::Stop;
    if (visitor.field(ModelSceneConfigParamKeys::ShapeNum, getShapeNum()))
        return pp::VisitResult::Stop;
    if (visitor.field(ModelSceneConfigParamKeys::OcclusionQueryNum, getOcclusionQueryNum()))
        return pp::VisitResult::Stop;
    if (visitor.field(ModelSceneConfigParamKeys::VisualizeModeVertexColor, getVisualizeModeVertexColor()))
        return pp::VisitResult::Stop;
    if (visitor.field(ModelSceneConfigParamKeys::VisualizeModeVertexNormal, getVisualizeModeVertexNormal()))
        return pp::VisitResult::Stop;
    if (visitor.field(ModelSceneConfigParamKeys::VisualizeModeVertexTangent, getVisualizeModeVertexTangent()))
        return pp::VisitResult::Stop;
    if (visitor.field(ModelSceneConfigParamKeys::VisualizeModeVertexBinormal, getVisualizeModeVertexBinormal()))
        return pp::VisitResult::Stop;
    if (visitor.field(ModelSceneConfigParamKeys::VisualizeModeAlbedo, getVisualizeModeAlbedo()))
        return pp::VisitResult::Stop;
    if (visitor.field(ModelSceneConfigParamKeys::VisualizeModeRoughness, getVisualizeModeRoughness()))
        return pp::VisitResult::Stop;
    if (visitor.field(ModelSceneConfigParamKeys::VisualizeModeMetalness, getVisualizeModeMetalness()))
        return pp::VisitResult::Stop;
    if (visitor.field(ModelSceneConfigParamKeys::VisualizeModeNormal, getVisualizeModeNormal()))
        return pp::VisitResult::Stop;
    if (visitor.field(ModelSceneConfigParamKeys::VisualizeModeNormalLight, getVisualizeModeNormalLight()))
        return pp::VisitResult::Stop;
    if (visitor.field(ModelSceneConfigParamKeys::VisualizeModeDiffuse, getVisualizeModeDiffuse()))
        return pp::VisitResult::Stop;
    if (visitor.field(ModelSceneConfigParamKeys::VisualizeModeSpecular, getVisualizeModeSpecular()))
        return pp::VisitResult::Stop;
    if (visitor.field(ModelSceneConfigParamKeys::VisualizeModeEmission, getVisualizeModeEmission()))
        return pp::VisitResult::Stop;
    if (visitor.field(ModelSceneConfigParamKeys::VisualizeModeShadow, getVisualizeModeShadow()))
        return pp::VisitResult::Stop;
    if (visitor.field(ModelSceneConfigParamKeys::VisualizeModeDepthshadow, getVisualizeModeDepthshadow()))
        return pp::VisitResult::Stop;
    if (visitor.field(ModelSceneConfigParamKeys::VisualizeModeStaticDepthshadow, getVisualizeModeStaticDepthshadow()))
        return pp::VisitResult::Stop;
    if (visitor.field(ModelSceneConfigParamKeys::VisualizeModeProjectionShadow, getVisualizeModeProjectionShadow()))
        return pp::VisitResult::Stop;
    if (visitor.field(ModelSceneConfigParamKeys::VisualizeModeAo, getVisualizeModeAo()))
        return pp::VisitResult::Stop;
    if (visitor.field(ModelSceneConfigParamKeys::VisualizeModeBakeShadow, getVisualizeModeBakeShadow()))
        return pp::VisitResult::Stop;
    if (visitor.field(ModelSceneConfigParamKeys::VisualizeModeBakeAo, getVisualizeModeBakeAo()))
        return pp::VisitResult::Stop;
    if (visitor.field(ModelSceneConfigParamKeys::VisualizeModeBakeLight, getVisualizeModeBakeLight()))
        return pp::VisitResult::Stop;
    if (visitor.field(ModelSceneConfigParamKeys::VisualizeModeLodLevel, getVisualizeModeLodLevel()))
        return pp::VisitResult::Stop;
    if (visitor.field(ModelSceneConfigParamKeys::VisualizeModeLocalAo, getVisualizeModeLocalAo()))
        return pp::VisitResult::Stop;
    if (visitor.field(ModelSceneConfigParamKeys::VisualizeModeCavity, getVisualizeModeCavity()))
        return pp::VisitResult::Stop;
    if (visitor.field(ModelSceneConfigParamKeys::VisualizeModeSpecularLevel, getVisualizeModeSpecularLevel()))
        return pp::VisitResult::Stop;
    if (visitor.field(ModelSceneConfigParamKeys::VisualizeModeDirectIlmOcl, getVisualizeModeDirectIlmOcl()))
        return pp::VisitResult::Stop;
    if (visitor.field(ModelSceneConfigParamKeys::VisualizeModeDiffuseDirect, getVisualizeModeDiffuseDirect()))
        return pp::VisitResult::Stop;
    if (visitor.field(ModelSceneConfigParamKeys::VisualizeModeSpecularDirect, getVisualizeModeSpecularDirect()))
        return pp::VisitResult::Stop;
    if (visitor.field(ModelSceneConfigParamKeys::VisualizeModeDiffuseAmbient, getVisualizeModeDiffuseAmbient()))
        return pp::VisitResult::Stop;
    if (visitor.field(ModelSceneConfigParamKeys::VisualizeModeSpecularAmbient, getVisualizeModeSpecularAmbient()))
        return pp::VisitResult::Stop;
    if (visitor.field(ModelSceneConfigParamKeys::VisualizeModeTransmission, getVisualizeModeTransmission()))
        return pp::VisitResult::Stop;
    if (visitor.field(ModelSceneConfigParamKeys::VisualizeModeMeshletConeCutoff, getVisualizeModeMeshletConeCutoff()))
        return pp::VisitResult::Stop;
    if (visitor.field(ModelSceneConfigParamKeys::VisualizeModeMeshletId, getVisualizeModeMeshletId()))
        return pp::VisitResult::Stop;
    if (visitor.field(ModelSceneConfigParamKeys::VisualizeModeMeshletAabb, getVisualizeModeMeshletAabb()))
        return pp::VisitResult::Stop;
    if (visitor.field(ModelSceneConfigParamKeys::UserVisualizeClrName0, getUserVisualizeClrName0()))
        return pp::VisitResult::Stop;
    if (visitor.field(ModelSceneConfigParamKeys::UserVisualizeClrName1, getUserVisualizeClrName1()))
        return pp::VisitResult::Stop;
    if (visitor.field(ModelSceneConfigParamKeys::UserVisualizeClrName2, getUserVisualizeClrName2()))
        return pp::VisitResult::Stop;
    if (visitor.field(ModelSceneConfigParamKeys::UserVisualizeClrName3, getUserVisualizeClrName3()))
        return pp::VisitResult::Stop;
    if (visitor.field(ModelSceneConfigParamKeys::UserVisualizeClrName4, getUserVisualizeClrName4()))
        return pp::VisitResult::Stop;
    if (visitor.field(ModelSceneConfigParamKeys::UserVisualizeClrName5, getUserVisualizeClrName5()))
        return pp::VisitResult::Stop;
    if (visitor.field(ModelSceneConfigParamKeys::UserVisualizeClrName6, getUserVisualizeClrName6()))
        return pp::VisitResult::Stop;
    if (visitor.field(ModelSceneConfigParamKeys::UserVisualizeClrName7, getUserVisualizeClrName7()))
        return pp::VisitResult::Stop;
    if (visitor.field(ModelSceneConfigParamKeys::UserVisualizeClrName8, getUserVisualizeClrName8()))
        return pp::VisitResult::Stop;
    if (visitor.field(ModelSceneConfigParamKeys::UserVisualizeClrName9, getUserVisualizeClrName9()))
        return pp::VisitResult::Stop;
    if (visitor.field(ModelSceneConfigParamKeys::UserVisualizeClrName10, getUserVisualizeClrName10()))
        return pp::VisitResult::Stop;
    if (visitor.field(ModelSceneConfigParamKeys::UserVisualizeClrName11, getUserVisualizeClrName11()))
        return pp::VisitResult::Stop;
    if (visitor.field(ModelSceneConfigParamKeys::UserVisualizeClrName12, getUserVisualizeClrName12()))
        return pp::VisitResult::Stop;
    if (visitor.field(ModelSceneConfigParamKeys::UserVisualizeClrName13, getUserVisualizeClrName13()))
        return pp::VisitResult::Stop;
    if (visitor.field(ModelSceneConfigParamKeys::UserVisualizeClrName14, getUserVisualizeClrName14()))
        return pp::VisitResult::Stop;
    if (visitor.field(ModelSceneConfigParamKeys::UserVisualizeClrName15, getUserVisualizeClrName15()))
        return pp::VisitResult::Stop;
    if (visitor.field(ModelSceneConfigParamKeys::UserVisualizeTexName0, getUserVisualizeTexName0()))
        return pp::VisitResult::Stop;
    if (visitor.field(ModelSceneConfigParamKeys::UserVisualizeTexName1, getUserVisualizeTexName1()))
        return pp::VisitResult::Stop;
    if (visitor.field(ModelSceneConfigParamKeys::UserVisualizeTexName2, getUserVisualizeTexName2()))
        return pp::VisitResult::Stop;
    if (visitor.field(ModelSceneConfigParamKeys::UserVisualizeTexName3, getUserVisualizeTexName3()))
        return pp::VisitResult::Stop;
    if (visitor.field(ModelSceneConfigParamKeys::UserVisualizeTexName4, getUserVisualizeTexName4()))
        return pp::VisitResult::Stop;
    if (visitor.field(ModelSceneConfigParamKeys::UserVisualizeTexName5, getUserVisualizeTexName5()))
        return pp::VisitResult::Stop;
    if (visitor.field(ModelSceneConfigParamKeys::UserVisualizeTexName6, getUserVisualizeTexName6()))
        return pp::VisitResult::Stop;
    if (visitor.field(ModelSceneConfigParamKeys::UserVisualizeTexName7, getUserVisualizeTexName7()))
        return pp::VisitResult::Stop;
    if (visitor.field(ModelSceneConfigParamKeys::UserVisualizeTexName8, getUserVisualizeTexName8()))
        return pp::VisitResult::Stop;
    if (visitor.field(ModelSceneConfigParamKeys::UserVisualizeTexName9, getUserVisualizeTexName9()))
        return pp::VisitResult::Stop;
    if (visitor.field(ModelSceneConfigParamKeys::UserVisualizeTexName10, getUserVisualizeTexName10()))
        return pp::VisitResult::Stop;
    if (visitor.field(ModelSceneConfigParamKeys::UserVisualizeTexName11, getUserVisualizeTexName11()))
        return pp::VisitResult::Stop;
    if (visitor.field(ModelSceneConfigParamKeys::UserVisualizeTexName12, getUserVisualizeTexName12()))
        return pp::VisitResult::Stop;
    if (visitor.field(ModelSceneConfigParamKeys::UserVisualizeTexName13, getUserVisualizeTexName13()))
        return pp::VisitResult::Stop;
    if (visitor.field(ModelSceneConfigParamKeys::UserVisualizeTexName14, getUserVisualizeTexName14()))
        return pp::VisitResult::Stop;
    if (visitor.field(ModelSceneConfigParamKeys::UserVisualizeTexName15, getUserVisualizeTexName15()))
        return pp::VisitResult::Stop;
    if (visitor.field(ModelSceneConfigParamKeys::DeferredShadingModel, getDeferredShadingModel()))
        return pp::VisitResult::Stop;
    if (visitor.field(ModelSceneConfigParamKeys::DeferredShadingModel1, getDeferredShadingModel1()))
        return pp::VisitResult::Stop;
    if (visitor.field(ModelSceneConfigParamKeys::DeferredShadingModel2, getDeferredShadingModel2()))
        return pp::VisitResult::Stop;
    if (visitor.field(ModelSceneConfigParamKeys::DeferredShadingModel3, getDeferredShadingModel3()))
        return pp::VisitResult::Stop;
    if (visitor.field(ModelSceneConfigParamKeys::DeferredShadingModel4, getDeferredShadingModel4()))
        return pp::VisitResult::Stop;
    if (visitor.field(ModelSceneConfigParamKeys::DeferredShadingModel5, getDeferredShadingModel5()))
        return pp::VisitResult::Stop;
    if (visitor.field(ModelSceneConfigParamKeys::DeferredShadingModel6, getDeferredShadingModel6()))
        return pp::VisitResult::Stop;
    if (visitor.field(ModelSceneConfigParamKeys::DeferredShadingModel7, getDeferredShadingModel7()))
        return pp::VisitResult::Stop;
    if (visitor.field(ModelSceneConfigParamKeys::SceneMaterialModel, getSceneMaterialModel()))
        return pp::VisitResult::Stop;
    if (visitor.field(ModelSceneConfigParamKeys::GeometryCullingUnitNum, getGeometryCullingUnitNum()))
        return pp::VisitResult::Stop;
    if (visitor.field(ModelSceneConfigParamKeys::GeometryCullingBufferSize, getGeometryCullingBufferSize()))
        return pp::VisitResult::Stop;
    if (visitor.field(ModelSceneConfigParamKeys::EnableMotionBuffer, getEnableMotionBuffer()))
        return pp::VisitResult::Stop;
    if (visitor.field(ModelSceneConfigParamKeys::MotionVectors3D, getMotionVectors3D()))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace gsys
