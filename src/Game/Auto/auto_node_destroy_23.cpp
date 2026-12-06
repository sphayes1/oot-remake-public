#include "game/cls/autoNodeDestroy23.h"

extern "C" {
void finalizeMaskedLightParam(void* node);
void finalizeMaskedProjLightParam(void* node);
void finalizeMaskedSpotLightParam(void* node);
void finalizeMaskedSpotLightRigParam(void* node);
void finalizeModelSceneConfigParam(void* node);
void finalizeModelSceneEnvParam_83598470(void* node);
void finalizeModelSceneGIParam(void* node);
void finalizeOfxLargeLensFlareImplPresetParam(void* node);
void finalizeOfxLargeLensFlareRigParam(void* node);
void finalizeOfxRigBaseParam(void* node);
void finalizeOfxLensFlareImplPresetParam(void* node);
void finalizeOfxLensFlareRigParam(void* node);
void finalizeParticleConfigParam(void* node);
void finalizePlaneLightRigParam(void* node);
void finalizePointLightRigParam(void* node);
void finalizeProjectionShadowParam_8359cfc0(void* node);
void finalizeSpotLightRigParam(void* node);
void finalizeStaticDepthShadowParam(void* node);
void finalizeNode_8359e5a0(void* node);
void finalizeNode_8359e650(void* node);
void finalizeNode_8359e6a0(void* node);
void finalizeNode_8359e870(void* node);
void finalizeNode_8359ee90(void* node);
void finalizeNode_8359f040(void* node);
void finalizeNode_8359f2e0(void* node);
void finalizeNode_8359f500(void* node);
void finalizeNode_8359ffb0(void* node);
void finalizeNode_835a1f00(void* node);
void finalizeNode_835a23c0(void* node);
void finalizeNode_835a2860(void* node);
void finalizeNode_835a2c50(void* node);
void finalizeNode_835a3dd0(void* node);
void finalizeNode_835b20a0(void* node);
void finalizeNode_835b2800(void* node);
void finalizeNode_835b2c70(void* node);
void finalizeNode_835b2de0(void* node);
void finalizeNode_835b3530(void* node);
void finalizeNode_835b3840(void* node);
void finalizeNode_835b4b20(void* node);
void finalizeNode_835bab50(void* node);
void finalizeNode_835bce40(void* node);
void finalizeNode_835c0de0(void* node);
void finalizeNode_835c0fa0(void* node);
void finalizeNode_835c3490(void* node);
void finalizeNode_835c3d00(void* node);
void finalizeNode_83604000(void* node);
void finalizeNode_83607cb0(void* node);
void finalizeNode_83608900(void* node);
void finalizeNode_83608aa0(void* node);
void finalizeNode_83609b60(void* node);
void finalizeNode_8360ad40(void* node);
void finalizeNode_8360b2e0(void* node);
void finalizeNode_8360ce90(void* node);
void finalizeNode_8360d150(void* node);
void finalizeNode_8360ec40(void* node);
void finalizeNode_8360efb0(void* node);
void finalizeNode_836129a0(void* node);
void finalizeNode_836135b0(void* node);
void finalizeNode_83613620(void* node);
void finalizeNode_836137f0(void* node);
void finalizeNode_83613a20(void* node);
void finalizeNode_83614700(void* node);
void finalizeNode_836176a0(void* node);
void finalizeNode_83617ff0(void* node);
void finalizeNode_83619760(void* node);
void finalizeNode_83619b90(void* node);
void finalizeNode_8361a170(void* node);
void finalizeNode_8361c310(void* node);
void finalizeNode_8361cdf0(void* node);
void finalizeNode_8361dbf0(void* node);
void finalizeNode_8361eb60(void* node);
void finalizeNode_8361f570(void* node);
void finalizeNode_8361fdb0(void* node);
void finalizeNode_836200a0(void* node);
void finalizeNode_83620200(void* node);
void finalizeNode_83620540(void* node);
void finalizeNode_83621880(void* node);
void finalizeNode_83621ab0(void* node);
void finalizeNode_83622430(void* node);
void finalizeNode_83623680(void* node);
void finalizeNode_83623e30(void* node);
void finalizeNode_836240f0(void* node);
void finalizeNode_83625910(void* node);
void finalizeNode_836276a0(void* node);
void finalizeNode_83627850(void* node);
void finalizeNode_83627a10(void* node);
void finalizeNode_83627b50(void* node);
void finalizeNode_8366d280(void* node);
void finalizeNode_8366d540(void* node);
void finalizeNode_836b8f60(void* node);
void finalizeNode_836b9230(void* node);
void finalizeNode_836b95a0(void* node);
void finalizeNode_836b96d0(void* node);
void finalizeNode_836b99f0(void* node);
void finalizeNode_836b9c80(void* node);
void finalizeNode_836ba3d0(void* node);
void finalizeNode_836c1bb0(void* node);
void finalizeNode_836c3eb0(void* node);
void finalizeNode_836c3fd0(void* node);
void finalizeNode_836c4280(void* node);
void finalizeNode_836c4fc0(void* node);
void finalizeNode_836c7000(void* node);
void finalizeNode_836c7800(void* node);
void finalizeNode_836c7940(void* node);
void finalizeNode_836c7d50(void* node);
void finalizeNode_836c7e20(void* node);
void finalizeNode_836c7ec0(void* node);
void finalizeNode_836c8080(void* node);
void finalizeNode_836c8270(void* node);
void finalizeNode_836c8460(void* node);
void finalizeNode_836c8650(void* node);
void finalizeNode_836c8720(void* node);
void finalizeNode_836c88e0(void* node);
void finalizeNode_836c8ad0(void* node);
void finalizeNode_836c8cc0(void* node);
void finalizeNode_836c8eb0(void* node);
void finalizeNode_836c90a0(void* node);
void finalizeNode_836c9290(void* node);
void finalizeNode_836c9480(void* node);
void finalizeNode_836c9670(void* node);
void finalizeNode_836c9860(void* node);
void finalizeNode_836c9a50(void* node);
void finalizeNode_836c9b20(void* node);
void finalizeNode_836c9ce0(void* node);
void finalizeNode_836c9ed0(void* node);
void finalizeNode_836ca0d0(void* node);
void finalizeNode_836ca180(void* node);
void finalizeNode_836ca1f0(void* node);
void finalizeNode_836ca270(void* node);
void finalizeNode_836ca2f0(void* node);
void finalizeNode_836ca3a0(void* node);
void finalizeNode_836ca420(void* node);
void finalizeNode_836ca4a0(void* node);
void finalizeNode_836ca520(void* node);
void finalizeNode_836ca5a0(void* node);
void finalizeNode_836ca620(void* node);
void finalizeNode_836ca6d0(void* node);
void finalizeNode_836ca750(void* node);
void finalizeNode_836ca7d0(void* node);
void finalizeNode_836ca850(void* node);
void finalizeNode_836ca8d0(void* node);
void finalizeNode_836ca950(void* node);
void finalizeNode_836ca9d0(void* node);
void finalizeNode_836cab40(void* node);
void finalizeNode_836cabf0(void* node);
void finalizeNode_836caca0(void* node);
void finalizeNode_836cad50(void* node);
void finalizeNode_836cae00(void* node);
void finalizeNode_836cae80(void* node);
void finalizeNode_836cb310(void* node);
void finalizeNode_836cb390(void* node);
void finalizeNode_836cb4b0(void* node);
void finalizeNode_836cb5e0(void* node);
void finalizeNode_836cb6d0(void* node);
void finalizeNode_836cb760(void* node);
void finalizeNode_836cb830(void* node);
void finalizeNode_836cb8f0(void* node);
void finalizeNode_836cba30(void* node);
void finalizeNode_836cbae0(void* node);
void finalizeNode_836cc3c0(void* node);
void finalizeNode_836cc540(void* node);
void finalizeNode_836cd920(void* node);
void finalizeNode_836ce9a0(void* node);
void finalizeNode_836cffe0(void* node);
void finalizeNode_836d00f0(void* node);
void finalizeNode_836d0850(void* node);
void finalizeNode_836d2680(void* node);
void finalizeNode_836d32a0(void* node);
void finalizeNode_836d3830(void* node);
void finalizeNode_836d43e0(void* node);
void finalizeNode_836d4410(void* node);
void finalizeNode_836d4440(void* node);
void finalizeNode_836d51a0(void* node);
void finalizeNode_836d7710(void* node);
void finalizeNode_836d83f0(void* node);
void finalizeNode_836dd9f0(void* node);
void finalizeNode_836de280(void* node);
void finalizeNode_836deb50(void* node);
void finalizeNode_836e1880(void* node);
void finalizeNode_836e9050(void* node);
void finalizeNode_836e9850(void* node);
void finalizeNode_836e9bc0(void* node);
void finalizeNode_836ed3f0(void* node);
void finalizeNode_836ed460(void* node);
void finalizeNode_836ef980(void* node);
void finalizeNode_836f0150(void* node);
void finalizeNode_836f0bf0(void* node);
void finalizeNode_836f10c0(void* node);
void finalizeNode_836f43e0(void* node);
void finalizeNode_836f48a0(void* node);
void finalizeNode_836f50c0(void* node);
void finalizeNode_836f6570(void* node);
void finalizeNode_836f7830(void* node);
void finalizeNode_836f8c50(void* node);
void finalizeNode_836f97f0(void* node);
void finalizeNode_836f9910(void* node);
void finalizeNode_836fcc40(void* node);
void finalizeNode_836fcce0(void* node);
void finalizeNode_83700630(void* node);
void finalizeNode_837081c0(void* node);
void finalizeNode_83708fc0(void* node);
void finalizeNode_83709700(void* node);
void finalizeNode_83709e20(void* node);
void finalizeNode_8370bad0(void* node);
void finalizeNode_8370f580(void* node);
void finalizeNode_8370fd70(void* node);
void finalizeNode_83714c30(void* node);
void finalizeNode_83717820(void* node);
void finalizeNode_83719d20(void* node);
void finalizeNode_8371a350(void* node);
void finalizeNode_8371acf0(void* node);
void finalizeNode_8371c420(void* node);
void finalizeNode_8371d5f0(void* node);
void finalizeNode_837248d0(void* node);
void finalizeNode_837288f0(void* node);
void finalizeNode_8372a290(void* node);
void finalizeNode_8372c2f0(void* node);
void finalizeNode_8372eef0(void* node);
void finalizeNode_837359a0(void* node);
void finalizeNode_83738980(void* node);
void finalizeNode_83738bb0(void* node);
void finalizeNode_8373bfe0(void* node);
void finalizeNode_8373c1c0(void* node);
void finalizeNode_8373c510(void* node);
void finalizeNode_8373c620(void* node);
void finalizeNode_8373c990(void* node);
void finalizeNode_8373f1a0(void* node);
void finalizeNode_83740460(void* node);
void finalizeNode_83740c60(void* node);
void finalizeNode_83742240(void* node);
void finalizeNode_83742310(void* node);
void finalizeNode_83742610(void* node);
void finalizeNode_83742990(void* node);
void finalizeNode_83743990(void* node);
void finalizeNode_83745ee0(void* node);
void finalizeNode_837471a0(void* node);
void finalizeNode_837587d0(void* node);
void finalizeNode_837588c0(void* node);
void finalizeNode_83759090(void* node);
void finalizeNode_8375b5f0(void* node);
void finalizeNode_8375b6d0(void* node);
void finalizeNode_83761cd0(void* node);
void finalizeNode_83761d70(void* node);
void finalizeNode_83762110(void* node);
void finalizeNode_837635f0(void* node);
void finalizeNode_83782ad0(void* node);
void finalizeNode_83782bb0(void* node);
void finalizeNode_83782d20(void* node);
void finalizeNode_83782e20(void* node);
void finalizeNode_83782f80(void* node);
}

namespace game::cls {

void MaskedLightParam::destroy() {
    finalizeMaskedLightParam(this);
    ::operator delete(this, sizeof(*this));
}

void MaskedProjLightParam::destroy() {
    finalizeMaskedProjLightParam(this);
    ::operator delete(this, sizeof(*this));
}

void MaskedSpotLightParam::destroy() {
    finalizeMaskedSpotLightParam(this);
    ::operator delete(this, sizeof(*this));
}

void MaskedSpotLightRigParam::destroy() {
    finalizeMaskedSpotLightRigParam(this);
    ::operator delete(this, sizeof(*this));
}

void ModelSceneConfigParam::destroy() {
    finalizeModelSceneConfigParam(this);
    ::operator delete(this, sizeof(*this));
}

void ModelSceneEnvParam_83598470::destroy() {
    finalizeModelSceneEnvParam_83598470(this);
    ::operator delete(this, sizeof(*this));
}

void ModelSceneGIParam::destroy() {
    finalizeModelSceneGIParam(this);
    ::operator delete(this, sizeof(*this));
}

void OfxLargeLensFlareImplPresetParam::destroy() {
    finalizeOfxLargeLensFlareImplPresetParam(this);
    ::operator delete(this, sizeof(*this));
}

void OfxLargeLensFlareRigParam::destroy() {
    finalizeOfxLargeLensFlareRigParam(this);
    ::operator delete(this, sizeof(*this));
}

void OfxRigBaseParam::destroy() {
    finalizeOfxRigBaseParam(this);
    ::operator delete(this, sizeof(*this));
}

void OfxLensFlareImplPresetParam::destroy() {
    finalizeOfxLensFlareImplPresetParam(this);
    ::operator delete(this, sizeof(*this));
}

void OfxLensFlareRigParam::destroy() {
    finalizeOfxLensFlareRigParam(this);
    ::operator delete(this, sizeof(*this));
}

void ParticleConfigParam::destroy() {
    finalizeParticleConfigParam(this);
    ::operator delete(this, sizeof(*this));
}

void PlaneLightRigParam::destroy() {
    finalizePlaneLightRigParam(this);
    ::operator delete(this, sizeof(*this));
}

void PointLightRigParam::destroy() {
    finalizePointLightRigParam(this);
    ::operator delete(this, sizeof(*this));
}

void ProjectionShadowParam_8359cfc0::destroy() {
    finalizeProjectionShadowParam_8359cfc0(this);
    ::operator delete(this, sizeof(*this));
}

void SpotLightRigParam::destroy() {
    finalizeSpotLightRigParam(this);
    ::operator delete(this, sizeof(*this));
}

void StaticDepthShadowParam::destroy() {
    finalizeStaticDepthShadowParam(this);
    ::operator delete(this, sizeof(*this));
}

void Node_8359e5a0::destroy() {
    finalizeNode_8359e5a0(this);
    ::operator delete(this, sizeof(*this));
}

void Node_8359e650::destroy() {
    finalizeNode_8359e650(this);
    ::operator delete(this, sizeof(*this));
}

void Node_8359e6a0::destroy() {
    finalizeNode_8359e6a0(this);
    ::operator delete(this, sizeof(*this));
}

void Node_8359e870::destroy() {
    finalizeNode_8359e870(this);
    ::operator delete(this, sizeof(*this));
}

void Node_8359ee90::destroy() {
    finalizeNode_8359ee90(this);
    ::operator delete(this, sizeof(*this));
}

void Node_8359f040::destroy() {
    finalizeNode_8359f040(this);
    ::operator delete(this, sizeof(*this));
}

void Node_8359f2e0::destroy() {
    finalizeNode_8359f2e0(this);
    ::operator delete(this, sizeof(*this));
}

void Node_8359f500::destroy() {
    finalizeNode_8359f500(this);
    ::operator delete(this, sizeof(*this));
}

void Node_8359ffb0::destroy() {
    finalizeNode_8359ffb0(this);
    ::operator delete(this, sizeof(*this));
}

void Node_835a1f00::destroy() {
    finalizeNode_835a1f00(this);
    ::operator delete(this, sizeof(*this));
}

void Node_835a23c0::destroy() {
    finalizeNode_835a23c0(this);
    ::operator delete(this, sizeof(*this));
}

void Node_835a2860::destroy() {
    finalizeNode_835a2860(this);
    ::operator delete(this, sizeof(*this));
}

void Node_835a2c50::destroy() {
    finalizeNode_835a2c50(this);
    ::operator delete(this, sizeof(*this));
}

void Node_835a3dd0::destroy() {
    finalizeNode_835a3dd0(this);
    ::operator delete(this, sizeof(*this));
}

void Node_835b20a0::destroy() {
    finalizeNode_835b20a0(this);
    ::operator delete(this, sizeof(*this));
}

void Node_835b2800::destroy() {
    finalizeNode_835b2800(this);
    ::operator delete(this, sizeof(*this));
}

void Node_835b2c70::destroy() {
    finalizeNode_835b2c70(this);
    ::operator delete(this, sizeof(*this));
}

void Node_835b2de0::destroy() {
    finalizeNode_835b2de0(this);
    ::operator delete(this, sizeof(*this));
}

void Node_835b3530::destroy() {
    finalizeNode_835b3530(this);
    ::operator delete(this, sizeof(*this));
}

void Node_835b3840::destroy() {
    finalizeNode_835b3840(this);
    ::operator delete(this, sizeof(*this));
}

void Node_835b4b20::destroy() {
    finalizeNode_835b4b20(this);
    ::operator delete(this, sizeof(*this));
}

void Node_835bab50::destroy() {
    finalizeNode_835bab50(this);
    ::operator delete(this, sizeof(*this));
}

void Node_835bce40::destroy() {
    finalizeNode_835bce40(this);
    ::operator delete(this, sizeof(*this));
}

void Node_835c0de0::destroy() {
    finalizeNode_835c0de0(this);
    ::operator delete(this, sizeof(*this));
}

void Node_835c0fa0::destroy() {
    finalizeNode_835c0fa0(this);
    ::operator delete(this, sizeof(*this));
}

void Node_835c3490::destroy() {
    finalizeNode_835c3490(this);
    ::operator delete(this, sizeof(*this));
}

void Node_835c3d00::destroy() {
    finalizeNode_835c3d00(this);
    ::operator delete(this, sizeof(*this));
}

void Node_83604000::destroy() {
    finalizeNode_83604000(this);
    ::operator delete(this, sizeof(*this));
}

void Node_83607cb0::destroy() {
    finalizeNode_83607cb0(this);
    ::operator delete(this, sizeof(*this));
}

void Node_83608900::destroy() {
    finalizeNode_83608900(this);
    ::operator delete(this, sizeof(*this));
}

void Node_83608aa0::destroy() {
    finalizeNode_83608aa0(this);
    ::operator delete(this, sizeof(*this));
}

void Node_83609b60::destroy() {
    finalizeNode_83609b60(this);
    ::operator delete(this, sizeof(*this));
}

void Node_8360ad40::destroy() {
    finalizeNode_8360ad40(this);
    ::operator delete(this, sizeof(*this));
}

void Node_8360b2e0::destroy() {
    finalizeNode_8360b2e0(this);
    ::operator delete(this, sizeof(*this));
}

void Node_8360ce90::destroy() {
    finalizeNode_8360ce90(this);
    ::operator delete(this, sizeof(*this));
}

void Node_8360d150::destroy() {
    finalizeNode_8360d150(this);
    ::operator delete(this, sizeof(*this));
}

void Node_8360ec40::destroy() {
    finalizeNode_8360ec40(this);
    ::operator delete(this, sizeof(*this));
}

void Node_8360efb0::destroy() {
    finalizeNode_8360efb0(this);
    ::operator delete(this, sizeof(*this));
}

void Node_836129a0::destroy() {
    finalizeNode_836129a0(this);
    ::operator delete(this, sizeof(*this));
}

void Node_836135b0::destroy() {
    finalizeNode_836135b0(this);
    ::operator delete(this, sizeof(*this));
}

void Node_83613620::destroy() {
    finalizeNode_83613620(this);
    ::operator delete(this, sizeof(*this));
}

void Node_836137f0::destroy() {
    finalizeNode_836137f0(this);
    ::operator delete(this, sizeof(*this));
}

void Node_83613a20::destroy() {
    finalizeNode_83613a20(this);
    ::operator delete(this, sizeof(*this));
}

void Node_83614700::destroy() {
    finalizeNode_83614700(this);
    ::operator delete(this, sizeof(*this));
}

void Node_836176a0::destroy() {
    finalizeNode_836176a0(this);
    ::operator delete(this, sizeof(*this));
}

void Node_83617ff0::destroy() {
    finalizeNode_83617ff0(this);
    ::operator delete(this, sizeof(*this));
}

void Node_83619760::destroy() {
    finalizeNode_83619760(this);
    ::operator delete(this, sizeof(*this));
}

void Node_83619b90::destroy() {
    finalizeNode_83619b90(this);
    ::operator delete(this, sizeof(*this));
}

void Node_8361a170::destroy() {
    finalizeNode_8361a170(this);
    ::operator delete(this, sizeof(*this));
}

void Node_8361c310::destroy() {
    finalizeNode_8361c310(this);
    ::operator delete(this, sizeof(*this));
}

void Node_8361cdf0::destroy() {
    finalizeNode_8361cdf0(this);
    ::operator delete(this, sizeof(*this));
}

void Node_8361dbf0::destroy() {
    finalizeNode_8361dbf0(this);
    ::operator delete(this, sizeof(*this));
}

void Node_8361eb60::destroy() {
    finalizeNode_8361eb60(this);
    ::operator delete(this, sizeof(*this));
}

void Node_8361f570::destroy() {
    finalizeNode_8361f570(this);
    ::operator delete(this, sizeof(*this));
}

void Node_8361fdb0::destroy() {
    finalizeNode_8361fdb0(this);
    ::operator delete(this, sizeof(*this));
}

void Node_836200a0::destroy() {
    finalizeNode_836200a0(this);
    ::operator delete(this, sizeof(*this));
}

void Node_83620200::destroy() {
    finalizeNode_83620200(this);
    ::operator delete(this, sizeof(*this));
}

void Node_83620540::destroy() {
    finalizeNode_83620540(this);
    ::operator delete(this, sizeof(*this));
}

void Node_83621880::destroy() {
    finalizeNode_83621880(this);
    ::operator delete(this, sizeof(*this));
}

void Node_83621ab0::destroy() {
    finalizeNode_83621ab0(this);
    ::operator delete(this, sizeof(*this));
}

void Node_83622430::destroy() {
    finalizeNode_83622430(this);
    ::operator delete(this, sizeof(*this));
}

void Node_83623680::destroy() {
    finalizeNode_83623680(this);
    ::operator delete(this, sizeof(*this));
}

void Node_83623e30::destroy() {
    finalizeNode_83623e30(this);
    ::operator delete(this, sizeof(*this));
}

void Node_836240f0::destroy() {
    finalizeNode_836240f0(this);
    ::operator delete(this, sizeof(*this));
}

void Node_83625910::destroy() {
    finalizeNode_83625910(this);
    ::operator delete(this, sizeof(*this));
}

void Node_836276a0::destroy() {
    finalizeNode_836276a0(this);
    ::operator delete(this, sizeof(*this));
}

void Node_83627850::destroy() {
    finalizeNode_83627850(this);
    ::operator delete(this, sizeof(*this));
}

void Node_83627a10::destroy() {
    finalizeNode_83627a10(this);
    ::operator delete(this, sizeof(*this));
}

void Node_83627b50::destroy() {
    finalizeNode_83627b50(this);
    ::operator delete(this, sizeof(*this));
}

void Node_8366d280::destroy() {
    finalizeNode_8366d280(this);
    ::operator delete(this, sizeof(*this));
}

void Node_8366d540::destroy() {
    finalizeNode_8366d540(this);
    ::operator delete(this, sizeof(*this));
}

void Node_836b8f60::destroy() {
    finalizeNode_836b8f60(this);
    ::operator delete(this, sizeof(*this));
}

void Node_836b9230::destroy() {
    finalizeNode_836b9230(this);
    ::operator delete(this, sizeof(*this));
}

void Node_836b95a0::destroy() {
    finalizeNode_836b95a0(this);
    ::operator delete(this, sizeof(*this));
}

void Node_836b96d0::destroy() {
    finalizeNode_836b96d0(this);
    ::operator delete(this, sizeof(*this));
}

void Node_836b99f0::destroy() {
    finalizeNode_836b99f0(this);
    ::operator delete(this, sizeof(*this));
}

void Node_836b9c80::destroy() {
    finalizeNode_836b9c80(this);
    ::operator delete(this, sizeof(*this));
}

void Node_836ba3d0::destroy() {
    finalizeNode_836ba3d0(this);
    ::operator delete(this, sizeof(*this));
}

void Node_836c1bb0::destroy() {
    finalizeNode_836c1bb0(this);
    ::operator delete(this, sizeof(*this));
}

void Node_836c3eb0::destroy() {
    finalizeNode_836c3eb0(this);
    ::operator delete(this, sizeof(*this));
}

void Node_836c3fd0::destroy() {
    finalizeNode_836c3fd0(this);
    ::operator delete(this, sizeof(*this));
}

void Node_836c4280::destroy() {
    finalizeNode_836c4280(this);
    ::operator delete(this, sizeof(*this));
}

void Node_836c4fc0::destroy() {
    finalizeNode_836c4fc0(this);
    ::operator delete(this, sizeof(*this));
}

void Node_836c7000::destroy() {
    finalizeNode_836c7000(this);
    ::operator delete(this, sizeof(*this));
}

void Node_836c7800::destroy() {
    finalizeNode_836c7800(this);
    ::operator delete(this, sizeof(*this));
}

void Node_836c7940::destroy() {
    finalizeNode_836c7940(this);
    ::operator delete(this, sizeof(*this));
}

void Node_836c7d50::destroy() {
    finalizeNode_836c7d50(this);
    ::operator delete(this, sizeof(*this));
}

void Node_836c7e20::destroy() {
    finalizeNode_836c7e20(this);
    ::operator delete(this, sizeof(*this));
}

void Node_836c7ec0::destroy() {
    finalizeNode_836c7ec0(this);
    ::operator delete(this, sizeof(*this));
}

void Node_836c8080::destroy() {
    finalizeNode_836c8080(this);
    ::operator delete(this, sizeof(*this));
}

void Node_836c8270::destroy() {
    finalizeNode_836c8270(this);
    ::operator delete(this, sizeof(*this));
}

void Node_836c8460::destroy() {
    finalizeNode_836c8460(this);
    ::operator delete(this, sizeof(*this));
}

void Node_836c8650::destroy() {
    finalizeNode_836c8650(this);
    ::operator delete(this, sizeof(*this));
}

void Node_836c8720::destroy() {
    finalizeNode_836c8720(this);
    ::operator delete(this, sizeof(*this));
}

void Node_836c88e0::destroy() {
    finalizeNode_836c88e0(this);
    ::operator delete(this, sizeof(*this));
}

void Node_836c8ad0::destroy() {
    finalizeNode_836c8ad0(this);
    ::operator delete(this, sizeof(*this));
}

void Node_836c8cc0::destroy() {
    finalizeNode_836c8cc0(this);
    ::operator delete(this, sizeof(*this));
}

void Node_836c8eb0::destroy() {
    finalizeNode_836c8eb0(this);
    ::operator delete(this, sizeof(*this));
}

void Node_836c90a0::destroy() {
    finalizeNode_836c90a0(this);
    ::operator delete(this, sizeof(*this));
}

void Node_836c9290::destroy() {
    finalizeNode_836c9290(this);
    ::operator delete(this, sizeof(*this));
}

void Node_836c9480::destroy() {
    finalizeNode_836c9480(this);
    ::operator delete(this, sizeof(*this));
}

void Node_836c9670::destroy() {
    finalizeNode_836c9670(this);
    ::operator delete(this, sizeof(*this));
}

void Node_836c9860::destroy() {
    finalizeNode_836c9860(this);
    ::operator delete(this, sizeof(*this));
}

void Node_836c9a50::destroy() {
    finalizeNode_836c9a50(this);
    ::operator delete(this, sizeof(*this));
}

void Node_836c9b20::destroy() {
    finalizeNode_836c9b20(this);
    ::operator delete(this, sizeof(*this));
}

void Node_836c9ce0::destroy() {
    finalizeNode_836c9ce0(this);
    ::operator delete(this, sizeof(*this));
}

void Node_836c9ed0::destroy() {
    finalizeNode_836c9ed0(this);
    ::operator delete(this, sizeof(*this));
}

void Node_836ca0d0::destroy() {
    finalizeNode_836ca0d0(this);
    ::operator delete(this, sizeof(*this));
}

void Node_836ca180::destroy() {
    finalizeNode_836ca180(this);
    ::operator delete(this, sizeof(*this));
}

void Node_836ca1f0::destroy() {
    finalizeNode_836ca1f0(this);
    ::operator delete(this, sizeof(*this));
}

void Node_836ca270::destroy() {
    finalizeNode_836ca270(this);
    ::operator delete(this, sizeof(*this));
}

void Node_836ca2f0::destroy() {
    finalizeNode_836ca2f0(this);
    ::operator delete(this, sizeof(*this));
}

void Node_836ca3a0::destroy() {
    finalizeNode_836ca3a0(this);
    ::operator delete(this, sizeof(*this));
}

void Node_836ca420::destroy() {
    finalizeNode_836ca420(this);
    ::operator delete(this, sizeof(*this));
}

void Node_836ca4a0::destroy() {
    finalizeNode_836ca4a0(this);
    ::operator delete(this, sizeof(*this));
}

void Node_836ca520::destroy() {
    finalizeNode_836ca520(this);
    ::operator delete(this, sizeof(*this));
}

void Node_836ca5a0::destroy() {
    finalizeNode_836ca5a0(this);
    ::operator delete(this, sizeof(*this));
}

void Node_836ca620::destroy() {
    finalizeNode_836ca620(this);
    ::operator delete(this, sizeof(*this));
}

void Node_836ca6d0::destroy() {
    finalizeNode_836ca6d0(this);
    ::operator delete(this, sizeof(*this));
}

void Node_836ca750::destroy() {
    finalizeNode_836ca750(this);
    ::operator delete(this, sizeof(*this));
}

void Node_836ca7d0::destroy() {
    finalizeNode_836ca7d0(this);
    ::operator delete(this, sizeof(*this));
}

void Node_836ca850::destroy() {
    finalizeNode_836ca850(this);
    ::operator delete(this, sizeof(*this));
}

void Node_836ca8d0::destroy() {
    finalizeNode_836ca8d0(this);
    ::operator delete(this, sizeof(*this));
}

void Node_836ca950::destroy() {
    finalizeNode_836ca950(this);
    ::operator delete(this, sizeof(*this));
}

void Node_836ca9d0::destroy() {
    finalizeNode_836ca9d0(this);
    ::operator delete(this, sizeof(*this));
}

void Node_836cab40::destroy() {
    finalizeNode_836cab40(this);
    ::operator delete(this, sizeof(*this));
}

void Node_836cabf0::destroy() {
    finalizeNode_836cabf0(this);
    ::operator delete(this, sizeof(*this));
}

void Node_836caca0::destroy() {
    finalizeNode_836caca0(this);
    ::operator delete(this, sizeof(*this));
}

void Node_836cad50::destroy() {
    finalizeNode_836cad50(this);
    ::operator delete(this, sizeof(*this));
}

void Node_836cae00::destroy() {
    finalizeNode_836cae00(this);
    ::operator delete(this, sizeof(*this));
}

void Node_836cae80::destroy() {
    finalizeNode_836cae80(this);
    ::operator delete(this, sizeof(*this));
}

void Node_836cb310::destroy() {
    finalizeNode_836cb310(this);
    ::operator delete(this, sizeof(*this));
}

void Node_836cb390::destroy() {
    finalizeNode_836cb390(this);
    ::operator delete(this, sizeof(*this));
}

void Node_836cb4b0::destroy() {
    finalizeNode_836cb4b0(this);
    ::operator delete(this, sizeof(*this));
}

void Node_836cb5e0::destroy() {
    finalizeNode_836cb5e0(this);
    ::operator delete(this, sizeof(*this));
}

void Node_836cb6d0::destroy() {
    finalizeNode_836cb6d0(this);
    ::operator delete(this, sizeof(*this));
}

void Node_836cb760::destroy() {
    finalizeNode_836cb760(this);
    ::operator delete(this, sizeof(*this));
}

void Node_836cb830::destroy() {
    finalizeNode_836cb830(this);
    ::operator delete(this, sizeof(*this));
}

void Node_836cb8f0::destroy() {
    finalizeNode_836cb8f0(this);
    ::operator delete(this, sizeof(*this));
}

void Node_836cba30::destroy() {
    finalizeNode_836cba30(this);
    ::operator delete(this, sizeof(*this));
}

void Node_836cbae0::destroy() {
    finalizeNode_836cbae0(this);
    ::operator delete(this, sizeof(*this));
}

void Node_836cc3c0::destroy() {
    finalizeNode_836cc3c0(this);
    ::operator delete(this, sizeof(*this));
}

void Node_836cc540::destroy() {
    finalizeNode_836cc540(this);
    ::operator delete(this, sizeof(*this));
}

void Node_836cd920::destroy() {
    finalizeNode_836cd920(this);
    ::operator delete(this, sizeof(*this));
}

void Node_836ce9a0::destroy() {
    finalizeNode_836ce9a0(this);
    ::operator delete(this, sizeof(*this));
}

void Node_836cffe0::destroy() {
    finalizeNode_836cffe0(this);
    ::operator delete(this, sizeof(*this));
}

void Node_836d00f0::destroy() {
    finalizeNode_836d00f0(this);
    ::operator delete(this, sizeof(*this));
}

void Node_836d0850::destroy() {
    finalizeNode_836d0850(this);
    ::operator delete(this, sizeof(*this));
}

void Node_836d2680::destroy() {
    finalizeNode_836d2680(this);
    ::operator delete(this, sizeof(*this));
}

void Node_836d32a0::destroy() {
    finalizeNode_836d32a0(this);
    ::operator delete(this, sizeof(*this));
}

void Node_836d3830::destroy() {
    finalizeNode_836d3830(this);
    ::operator delete(this, sizeof(*this));
}

void Node_836d43e0::destroy() {
    finalizeNode_836d43e0(this);
    ::operator delete(this, sizeof(*this));
}

void Node_836d4410::destroy() {
    finalizeNode_836d4410(this);
    ::operator delete(this, sizeof(*this));
}

void Node_836d4440::destroy() {
    finalizeNode_836d4440(this);
    ::operator delete(this, sizeof(*this));
}

void Node_836d51a0::destroy() {
    finalizeNode_836d51a0(this);
    ::operator delete(this, sizeof(*this));
}

void Node_836d7710::destroy() {
    finalizeNode_836d7710(this);
    ::operator delete(this, sizeof(*this));
}

void Node_836d83f0::destroy() {
    finalizeNode_836d83f0(this);
    ::operator delete(this, sizeof(*this));
}

void Node_836dd9f0::destroy() {
    finalizeNode_836dd9f0(this);
    ::operator delete(this, sizeof(*this));
}

void Node_836de280::destroy() {
    finalizeNode_836de280(this);
    ::operator delete(this, sizeof(*this));
}

void Node_836deb50::destroy() {
    finalizeNode_836deb50(this);
    ::operator delete(this, sizeof(*this));
}

void Node_836e1880::destroy() {
    finalizeNode_836e1880(this);
    ::operator delete(this, sizeof(*this));
}

void Node_836e9050::destroy() {
    finalizeNode_836e9050(this);
    ::operator delete(this, sizeof(*this));
}

void Node_836e9850::destroy() {
    finalizeNode_836e9850(this);
    ::operator delete(this, sizeof(*this));
}

void Node_836e9bc0::destroy() {
    finalizeNode_836e9bc0(this);
    ::operator delete(this, sizeof(*this));
}

void Node_836ed3f0::destroy() {
    finalizeNode_836ed3f0(this);
    ::operator delete(this, sizeof(*this));
}

void Node_836ed460::destroy() {
    finalizeNode_836ed460(this);
    ::operator delete(this, sizeof(*this));
}

void Node_836ef980::destroy() {
    finalizeNode_836ef980(this);
    ::operator delete(this, sizeof(*this));
}

void Node_836f0150::destroy() {
    finalizeNode_836f0150(this);
    ::operator delete(this, sizeof(*this));
}

void Node_836f0bf0::destroy() {
    finalizeNode_836f0bf0(this);
    ::operator delete(this, sizeof(*this));
}

void Node_836f10c0::destroy() {
    finalizeNode_836f10c0(this);
    ::operator delete(this, sizeof(*this));
}

void Node_836f43e0::destroy() {
    finalizeNode_836f43e0(this);
    ::operator delete(this, sizeof(*this));
}

void Node_836f48a0::destroy() {
    finalizeNode_836f48a0(this);
    ::operator delete(this, sizeof(*this));
}

void Node_836f50c0::destroy() {
    finalizeNode_836f50c0(this);
    ::operator delete(this, sizeof(*this));
}

void Node_836f6570::destroy() {
    finalizeNode_836f6570(this);
    ::operator delete(this, sizeof(*this));
}

void Node_836f7830::destroy() {
    finalizeNode_836f7830(this);
    ::operator delete(this, sizeof(*this));
}

void Node_836f8c50::destroy() {
    finalizeNode_836f8c50(this);
    ::operator delete(this, sizeof(*this));
}

void Node_836f97f0::destroy() {
    finalizeNode_836f97f0(this);
    ::operator delete(this, sizeof(*this));
}

void Node_836f9910::destroy() {
    finalizeNode_836f9910(this);
    ::operator delete(this, sizeof(*this));
}

void Node_836fcc40::destroy() {
    finalizeNode_836fcc40(this);
    ::operator delete(this, sizeof(*this));
}

void Node_836fcce0::destroy() {
    finalizeNode_836fcce0(this);
    ::operator delete(this, sizeof(*this));
}

void Node_83700630::destroy() {
    finalizeNode_83700630(this);
    ::operator delete(this, sizeof(*this));
}

void Node_837081c0::destroy() {
    finalizeNode_837081c0(this);
    ::operator delete(this, sizeof(*this));
}

void Node_83708fc0::destroy() {
    finalizeNode_83708fc0(this);
    ::operator delete(this, sizeof(*this));
}

void Node_83709700::destroy() {
    finalizeNode_83709700(this);
    ::operator delete(this, sizeof(*this));
}

void Node_83709e20::destroy() {
    finalizeNode_83709e20(this);
    ::operator delete(this, sizeof(*this));
}

void Node_8370bad0::destroy() {
    finalizeNode_8370bad0(this);
    ::operator delete(this, sizeof(*this));
}

void Node_8370f580::destroy() {
    finalizeNode_8370f580(this);
    ::operator delete(this, sizeof(*this));
}

void Node_8370fd70::destroy() {
    finalizeNode_8370fd70(this);
    ::operator delete(this, sizeof(*this));
}

void Node_83714c30::destroy() {
    finalizeNode_83714c30(this);
    ::operator delete(this, sizeof(*this));
}

void Node_83717820::destroy() {
    finalizeNode_83717820(this);
    ::operator delete(this, sizeof(*this));
}

void Node_83719d20::destroy() {
    finalizeNode_83719d20(this);
    ::operator delete(this, sizeof(*this));
}

void Node_8371a350::destroy() {
    finalizeNode_8371a350(this);
    ::operator delete(this, sizeof(*this));
}

void Node_8371acf0::destroy() {
    finalizeNode_8371acf0(this);
    ::operator delete(this, sizeof(*this));
}

void Node_8371c420::destroy() {
    finalizeNode_8371c420(this);
    ::operator delete(this, sizeof(*this));
}

void Node_8371d5f0::destroy() {
    finalizeNode_8371d5f0(this);
    ::operator delete(this, sizeof(*this));
}

void Node_837248d0::destroy() {
    finalizeNode_837248d0(this);
    ::operator delete(this, sizeof(*this));
}

void Node_837288f0::destroy() {
    finalizeNode_837288f0(this);
    ::operator delete(this, sizeof(*this));
}

void Node_8372a290::destroy() {
    finalizeNode_8372a290(this);
    ::operator delete(this, sizeof(*this));
}

void Node_8372c2f0::destroy() {
    finalizeNode_8372c2f0(this);
    ::operator delete(this, sizeof(*this));
}

void Node_8372eef0::destroy() {
    finalizeNode_8372eef0(this);
    ::operator delete(this, sizeof(*this));
}

void Node_837359a0::destroy() {
    finalizeNode_837359a0(this);
    ::operator delete(this, sizeof(*this));
}

void Node_83738980::destroy() {
    finalizeNode_83738980(this);
    ::operator delete(this, sizeof(*this));
}

void Node_83738bb0::destroy() {
    finalizeNode_83738bb0(this);
    ::operator delete(this, sizeof(*this));
}

void Node_8373bfe0::destroy() {
    finalizeNode_8373bfe0(this);
    ::operator delete(this, sizeof(*this));
}

void Node_8373c1c0::destroy() {
    finalizeNode_8373c1c0(this);
    ::operator delete(this, sizeof(*this));
}

void Node_8373c510::destroy() {
    finalizeNode_8373c510(this);
    ::operator delete(this, sizeof(*this));
}

void Node_8373c620::destroy() {
    finalizeNode_8373c620(this);
    ::operator delete(this, sizeof(*this));
}

void Node_8373c990::destroy() {
    finalizeNode_8373c990(this);
    ::operator delete(this, sizeof(*this));
}

void Node_8373f1a0::destroy() {
    finalizeNode_8373f1a0(this);
    ::operator delete(this, sizeof(*this));
}

void Node_83740460::destroy() {
    finalizeNode_83740460(this);
    ::operator delete(this, sizeof(*this));
}

void Node_83740c60::destroy() {
    finalizeNode_83740c60(this);
    ::operator delete(this, sizeof(*this));
}

void Node_83742240::destroy() {
    finalizeNode_83742240(this);
    ::operator delete(this, sizeof(*this));
}

void Node_83742310::destroy() {
    finalizeNode_83742310(this);
    ::operator delete(this, sizeof(*this));
}

void Node_83742610::destroy() {
    finalizeNode_83742610(this);
    ::operator delete(this, sizeof(*this));
}

void Node_83742990::destroy() {
    finalizeNode_83742990(this);
    ::operator delete(this, sizeof(*this));
}

void Node_83743990::destroy() {
    finalizeNode_83743990(this);
    ::operator delete(this, sizeof(*this));
}

void Node_83745ee0::destroy() {
    finalizeNode_83745ee0(this);
    ::operator delete(this, sizeof(*this));
}

void Node_837471a0::destroy() {
    finalizeNode_837471a0(this);
    ::operator delete(this, sizeof(*this));
}

void Node_837587d0::destroy() {
    finalizeNode_837587d0(this);
    ::operator delete(this, sizeof(*this));
}

void Node_837588c0::destroy() {
    finalizeNode_837588c0(this);
    ::operator delete(this, sizeof(*this));
}

void Node_83759090::destroy() {
    finalizeNode_83759090(this);
    ::operator delete(this, sizeof(*this));
}

void Node_8375b5f0::destroy() {
    finalizeNode_8375b5f0(this);
    ::operator delete(this, sizeof(*this));
}

void Node_8375b6d0::destroy() {
    finalizeNode_8375b6d0(this);
    ::operator delete(this, sizeof(*this));
}

void Node_83761cd0::destroy() {
    finalizeNode_83761cd0(this);
    ::operator delete(this, sizeof(*this));
}

void Node_83761d70::destroy() {
    finalizeNode_83761d70(this);
    ::operator delete(this, sizeof(*this));
}

void Node_83762110::destroy() {
    finalizeNode_83762110(this);
    ::operator delete(this, sizeof(*this));
}

void Node_837635f0::destroy() {
    finalizeNode_837635f0(this);
    ::operator delete(this, sizeof(*this));
}

void Node_83782ad0::destroy() {
    finalizeNode_83782ad0(this);
    ::operator delete(this, sizeof(*this));
}

void Node_83782bb0::destroy() {
    finalizeNode_83782bb0(this);
    ::operator delete(this, sizeof(*this));
}

void Node_83782d20::destroy() {
    finalizeNode_83782d20(this);
    ::operator delete(this, sizeof(*this));
}

void Node_83782e20::destroy() {
    finalizeNode_83782e20(this);
    ::operator delete(this, sizeof(*this));
}

void Node_83782f80::destroy() {
    finalizeNode_83782f80(this);
    ::operator delete(this, sizeof(*this));
}

}  // namespace game::cls
