#include "game/cls/autoNodeDestroy23.h"

extern "C" {
void finalize_gsys__MaskedLightParam(void* node);
void finalize_gsys__MaskedProjLightParam(void* node);
void finalize_gsys__MaskedSpotLightParam(void* node);
void finalize_gsys__MaskedSpotLightRigParam(void* node);
void finalize_gsys__ModelSceneConfigArrayFields(void* node);
void finalize_game_param__ModelSceneEnvParam__vfn_0(void* node);
void finalize_gsys__ModelSceneGIParam(void* node);
void finalize_game_cls__OfxLargeLensFlareImplPresetParam__vfn_0(void* node);
void finalize_game_cls__OfxLargeLensFlareRigParam__vfn_0(void* node);
void finalize_gsys__OfxRigBaseParam(void* node);
void finalize_game_cls__OfxLensFlareImplPresetParam__vfn_0(void* node);
void finalize_gsys__OfxLensFlareRigParam__vfn_0(void* node);
void finalize_gsys__ParticleConfigParam(void* node);
void finalize_gsys__PlaneLightRigParam(void* node);
void finalize_gsys__PointLightRigParam(void* node);
void finalize_gsys__ProjectionShadowParam(void* node);
void finalize_gsys__SpotLightRigParam(void* node);
void finalize_gsys__StaticDepthShadowParam(void* node);
void finalize_game_cls__Class_84c27060(void* node);
void finalize_game_cls__Class_84c27080(void* node);
void finalize_game_cls__Class_84c271d8(void* node);
void finalize_game_cls__Class_84c271f8(void* node);
void finalize_game_cls__Class_84c27258(void* node);
void finalize_game_cls__Class_84c27310(void* node);
void finalize_game_cls__Class_84c274c0(void* node);
void finalize_game_cls__Class_84c276e0(void* node);
void finalize_game_cls__Class_84c27800(void* node);
void finalize_game_cls__Class_84c27dc8(void* node);
void finalize_game_cls__Class_84ea2688(void* node);
void finalize_game_cls__Class_84c27f68(void* node);
void finalize_game_cls__Class_84c280e8(void* node);
void finalize_game_cls__Class_84c28280(void* node);
void finalize_game_cls__Class_84c28a08(void* node);
void finalize_game_cls__Class_84c28a48(void* node);
void finalize_game_cls__Class_84c28a68(void* node);
void finalize_game_cls__Class_84c28a88(void* node);
void finalize_game_cls__Class_84c28c00(void* node);
void finalize_game_cls__Class_84c28c40(void* node);
void finalize_game_cls__Class_84c28c88(void* node);
void finalize_game_cls__Class_84c29098(void* node);
void finalize_game_cls__Class_84c29110(void* node);
void finalize_game_cls__Class_84c29218(void* node);
void finalize_game_cls__Class_84c29300(void* node);
void finalize_game_cls__Class_84c297d8(void* node);
void finalize_game_cls__Class_84c29868(void* node);
void finalize_game_cls__Class_84c2a088(void* node);
void finalize_game_cls__Class_84c2a1a8(void* node);
void finalize_game_cls__Class_84c2a250(void* node);
void finalize_game_cls__Class_84c2a270(void* node);
void finalize_game_cls__Class_84c2a3e8(void* node);
void finalize_game_cls__Class_84c2a790(void* node);
void finalize_game_cls__Class_84c2a7b0(void* node);
void finalize_game_cls__Class_84c2ab70(void* node);
void finalize_game_cls__Class_84c2acd0(void* node);
void finalize_game_cls__Class_84c2adc0(void* node);
void finalize_game_cls__Class_84c2ade0(void* node);
void finalize_game_cls__Class_84c2b1a0(void* node);
void finalize_game_cls__Class_84c2b8a0(void* node);
void finalize_game_cls__Class_84c2b938(void* node);
void finalize_game_cls__Class_84c2b9d0(void* node);
void finalize_gsys__Layer3D(void* node);
void finalize_game_cls__Class_84c2bbb8(void* node);
void finalize_game_cls__Class_84ea2c20(void* node);
void finalize_game_cls__Class_84c2e4b0(void* node);
void finalize_game_cls__Class_84c2e590(void* node);
void finalize_game_cls__Class_84c2e5f8(void* node);
void finalize_game_cls__Class_84c2e660(void* node);
void finalize_game_cls__Class_84c2e6c0(void* node);
void finalize_game_cls__Class_84c2e738(void* node);
void finalize_game_cls__Class_84c2e840(void* node);
void finalize_game_cls__Class_84c2e8c0(void* node);
void finalize_game_cls__Class_84c2e940(void* node);
void finalize_game_cls__Class_84c2e9e0(void* node);
void finalize_game_cls__Class_84c2ea58(void* node);
void finalize_game_cls__Class_84c2ea78(void* node);
void finalize_game_cls__Class_84c2ea98(void* node);
void finalize_game_cls__Class_84c2ec88(void* node);
void finalize_game_cls__Class_84c2ed68(void* node);
void finalize_game_cls__Class_84c2ede0(void* node);
void finalize_game_cls__Class_84c2efc0(void* node);
void finalize_game_cls__Class_84c2efe0(void* node);
void finalize_game_cls__Class_84c2f0c0(void* node);
void finalize_game_cls__Class_84c2f1a0(void* node);
void finalize_game_cls__Class_84c2f440(void* node);
void finalize_game_cls__Class_84c2f460(void* node);
void finalize_game_cls__Class_84c2f480(void* node);
void finalize_game_cls__Class_84c2f4c0(void* node);
void finalize_game_cls__Class_84c30470(void* node);
void finalize_game_cls__Class_84c30490(void* node);
void finalize_game_cls__Class_84ea2c30(void* node);
void finalize_game_cls__Class_84ea2c40(void* node);
void finalize_game_cls__Class_84ea2c50(void* node);
void finalize_game_cls__Class_84ea2c60(void* node);
void finalize_game_cls__OfxLensFlareImplPreset(void* node);
void finalize_game_cls__OfxLargeLensFlareImplPreset(void* node);
void finalize_game_cls__Class_84c32f80(void* node);
void finalize_game_cls__Class_84ea2aa8(void* node);
void finalize_game_cls__Class_84c338f8(void* node);
void finalize_game_cls__Class_84c33918(void* node);
void finalize_game_cls__Class_84c339a8(void* node);
void finalize_game_cls__Class_84c339f0(void* node);
void finalize_game_cls__Class_84c33a70(void* node);
void finalize_game_cls__Class_84c33b08(void* node);
void finalize_game_cls__Class_84c33ba0(void* node);
void finalize_game_cls__Class_84c33ca8(void* node);
void finalize_game_cls__Class_84c33d78(void* node);
void finalize_game_cls__Class_84c33e48(void* node);
void finalize_game_cls__Class_84c33f18(void* node);
void finalize_game_cls__Class_84c33fe8(void* node);
void finalize_game_cls__Class_84c340b8(void* node);
void finalize_game_cls__Class_84c34188(void* node);
void finalize_game_cls__Class_84c34258(void* node);
void finalize_game_cls__Class_84c34328(void* node);
void finalize_game_cls__Class_84c343f8(void* node);
void finalize_game_cls__Class_84c344c8(void* node);
void finalize_game_cls__Class_84c34598(void* node);
void finalize_game_cls__Class_84c34668(void* node);
void finalize_game_cls__Class_84c34738(void* node);
void finalize_game_cls__Class_84c34808(void* node);
void finalize_game_cls__Class_84c348d8(void* node);
void finalize_game_cls__Class_84c349a8(void* node);
void finalize_game_cls__Class_84c34a78(void* node);
void finalize_game_cls__Class_84c34b48(void* node);
void finalize_game_cls__Class_84c34c18(void* node);
void finalize_game_cls__Class_84c34ce8(void* node);
void finalize_game_cls__Class_84c34db8(void* node);
void finalize_game_cls__Class_84c34e50(void* node);
void finalize_game_cls__EnvSetParam__vfn_9(void* node);
void finalize_game_cls__EnvObjSetMgrParam__vfn_9(void* node);
void finalize_game_cls__LightMapMgrParam__vfn_9(void* node);
void finalize_game_cls__CubeMapMgrParam__vfn_9(void* node);
void finalize_game_cls__OccludedEffectMgrParam__vfn_9(void* node);
void finalize_game_cls__StarParam__vfn_9(void* node);
void finalize_game_cls__Class_84c35278(void* node);
void finalize_game_cls__Class_84c35310(void* node);
void finalize_game_cls__VolumeMaskParam__vfn_9(void* node);
void finalize_game_cls__Class_84c35440(void* node);
void finalize_game_cls__Class_84c354d8(void* node);
void finalize_game_cls__ColorCorrectionParam__vfn_9(void* node);
void finalize_game_cls__ShadowPrePassParam__vfn_9(void* node);
void finalize_game_cls__ModelSceneGIParam__vfn_9(void* node);
void finalize_game_cls__BloomParam__vfn_9(void* node);
void finalize_game_cls__DepthOfFieldParam__vfn_9(void* node);
void finalize_game_cls__PlanarReflectionParam__vfn_9(void* node);
void finalize_game_cls__DLSSParam__vfn_9(void* node);
void finalize_game_cls__FilterAAParam__vfn_9(void* node);
void finalize_game_cls__AutoExposureParam__vfn_9(void* node);
void finalize_game_cls__LocalExposureParam__vfn_9(void* node);
void finalize_game_cls__HDRComposeParam__vfn_9(void* node);
void finalize_game_cls__EnvObjMgrParam__vfn_9(void* node);
void finalize_game_cls__Class_84c35e88(void* node);
void finalize_game_cls__Class_84c35f20(void* node);
void finalize_game_cls__Class_84c35fb8(void* node);
void finalize_game_cls__Class_84c36050(void* node);
void finalize_game_cls__Class_84c360e8(void* node);
void finalize_game_cls__Class_84c36180(void* node);
void finalize_game_cls__Class_84c36218(void* node);
void finalize_game_cls__Class_84c362b0(void* node);
void finalize_game_cls__Class_84c36348(void* node);
void finalize_game_cls__Class_84c36520(void* node);
void finalize_game_cls__Class_84c365b8(void* node);
void finalize_game_cls__Class_84ea2ab8(void* node);
void finalize_game_cls__Class_84ea2dd0(void* node);
void finalize_game_cls__Class_84c36c28(void* node);
void finalize_game_cls__Class_84c36c48(void* node);
void finalize_game_cls__Class_84c36c68(void* node);
void finalize_game_cls__Class_84c36c88(void* node);
void finalize_game_cls__Class_84c36d70(void* node);
void finalize_game_cls__Class_84c37090(void* node);
void finalize_game_cls__Class_84c37100(void* node);
void finalize_game_cls__Class_84c37128(void* node);
void finalize_game_cls__Class_84c37150(void* node);
void finalize_game_cls__Class_84c37178(void* node);
void finalize_game_cls__Class_84ea2f00(void* node);
void finalize_game_cls__Class_84c373b8(void* node);
void finalize_game_cls__Class_84c376e0(void* node);
void finalize_game_cls__Class_84c37770(void* node);
void finalize_game_cls__Class_84c377e8(void* node);
void finalize_game_cls__Class_84ea3018(void* node);
void finalize_game_cls__Class_84c37be8(void* node);
void finalize_game_cls__Class_84ea2fc0(void* node);
void finalize_game_cls__Class_84ea2fd0(void* node);
void finalize_game_cls__Class_84c37e38(void* node);
void finalize_game_cls__Class_84c37e58(void* node);
void finalize_game_cls__Class_84c37eb8(void* node);
void finalize_game_cls__Class_84c37ed8(void* node);
void finalize_game_cls__Class_84c37f48(void* node);
void finalize_game_cls__Class_84c37f98(void* node);
void finalize_game_cls__Class_84c38108(void* node);
void finalize_game_cls__Class_84c38198(void* node);
void finalize_game_cls__Class_84c38218(void* node);
void finalize_game_cls__Class_84c38238(void* node);
void finalize_game_cls__Class_84c38490(void* node);
void finalize_game_cls__Class_84c386e8(void* node);
void finalize_game_cls__Class_84c38888(void* node);
void finalize_game_cls__Class_84c388a8(void* node);
void finalize_game_cls__Class_84c38ce0(void* node);
void finalize_game_cls__Class_84c38d78(void* node);
void finalize_game_cls__Class_84c39dd0(void* node);
void finalize_game_cls__Class_84c3a4d8(void* node);
void finalize_game_cls__Class_84c3a600(void* node);
void finalize_game_cls__Class_84c3a750(void* node);
void finalize_game_cls__Class_84c3a8a8(void* node);
void finalize_game_cls__Class_84c3a970(void* node);
void finalize_game_cls__Class_84c3aa18(void* node);
void finalize_game_cls__Class_84c3aa58(void* node);
void finalize_game_cls__Class_84c3aab0(void* node);
void finalize_game_cls__Class_84e96760(void* node);
void finalize_game_cls__Class_84ea3ad0_84c3adc8(void* node);
void finalize_game_cls__Class_84e96750_84c3af50(void* node);
void finalize_game_cls__Class_84ea3ae0(void* node);
void finalize_game_cls__Class_84ea3af0_84c3b140(void* node);
void finalize_game_cls__Class_84ea3b00_84c3b2a8(void* node);
void finalize_game_cls__Class_84ea3bd0_84c3be78(void* node);
void finalize_game_cls__Class_84ea3be0_84c3bfe8(void* node);
void finalize_game_cls__Class_84ea3bf0_84c3c158(void* node);
void finalize_game_cls__Class_84ea3c00_84c3c2c0(void* node);
void finalize_game_cls__Class_84ea3c10(void* node);
void finalize_game_cls__Class_84c3c598(void* node);
void finalize_game_cls__Class_84ea3c30(void* node);
void finalize_game_cls__Class_84e96680(void* node);
void finalize_game_cls__Class_84c3ce50(void* node);
void finalize_game_cls__Class_84c3ce80(void* node);
void finalize_game_cls__Class_84c3d028(void* node);
void finalize_game_cls__Class_84c3d060(void* node);
void finalize_game_cls__Class_84c3d098(void* node);
void finalize_game_cls__Class_84e94ef8(void* node);
void finalize_game_cls__Class_84c3d1d0(void* node);
void finalize_game_cls__Class_84c3d438(void* node);
void finalize_game_cls__Class_84c3d560(void* node);
void finalize_game_cls__Class_84ea3e28(void* node);
void finalize_game_cls__Class_84ea3e38(void* node);
void finalize_game_cls__Class_84c3d620(void* node);
void finalize_game_cls__Class_84c3d6e8(void* node);
void finalize_game_cls__Class_84c3d850(void* node);
void finalize_game_cls__Class_84c3dab8(void* node);
void finalize_game_cls__Class_84c3e450(void* node);
void finalize_game_cls__Class_84c3e470(void* node);
void finalize_game_cls__Class_84ea40f8(void* node);
void finalize_game_cls__Class_84c3e7c8(void* node);
void finalize_game_cls__Class_84c3e7e8(void* node);
void finalize_game_cls__Class_84c3f070(void* node);
void finalize_game_cls__Class_84c3f090(void* node);
void finalize_game_cls__Class_84c3f100(void* node);
void finalize_game_cls__Class_84c3f120(void* node);
void finalize_game_cls__Class_84c3f140(void* node);
void finalize_game_cls__Class_84c3f178(void* node);
void finalize_game_cls__Class_84c3f1e0(void* node);
void finalize_game_cls__Class_84c3f218(void* node);
void finalize_game_cls__Class_84c3f280(void* node);
}

namespace gsys {
void MaskedLightParam::destroy() {
    finalize_gsys__MaskedLightParam(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace gsys

namespace gsys {
void MaskedProjLightParam::destroy() {
    finalize_gsys__MaskedProjLightParam(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace gsys

namespace gsys {
void MaskedSpotLightParam::destroy() {
    finalize_gsys__MaskedSpotLightParam(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace gsys

namespace gsys {
void MaskedSpotLightRigParam::destroy() {
    finalize_gsys__MaskedSpotLightRigParam(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace gsys

namespace gsys {
void ModelSceneConfigArrayFields::destroy() {
    finalize_gsys__ModelSceneConfigArrayFields(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace gsys

namespace game::param {
void ModelSceneEnvParam__vfn_0::destroy() {
    finalize_game_param__ModelSceneEnvParam__vfn_0(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::param

namespace gsys {
void ModelSceneGIParam::destroy() {
    finalize_gsys__ModelSceneGIParam(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace gsys

namespace game::cls {
void OfxLargeLensFlareImplPresetParam__vfn_0::destroy() {
    finalize_game_cls__OfxLargeLensFlareImplPresetParam__vfn_0(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace game::cls {
void OfxLargeLensFlareRigParam__vfn_0::destroy() {
    finalize_game_cls__OfxLargeLensFlareRigParam__vfn_0(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace gsys {
void OfxRigBaseParam::destroy() {
    finalize_gsys__OfxRigBaseParam(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace gsys

namespace game::cls {
void OfxLensFlareImplPresetParam__vfn_0::destroy() {
    finalize_game_cls__OfxLensFlareImplPresetParam__vfn_0(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace gsys {
void OfxLensFlareRigParam__vfn_0::destroy() {
    finalize_gsys__OfxLensFlareRigParam__vfn_0(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace gsys

namespace gsys {
void ParticleConfigParam::destroy() {
    finalize_gsys__ParticleConfigParam(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace gsys

namespace gsys {
void PlaneLightRigParam::destroy() {
    finalize_gsys__PlaneLightRigParam(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace gsys

namespace gsys {
void PointLightRigParam::destroy() {
    finalize_gsys__PointLightRigParam(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace gsys

namespace gsys {
void ProjectionShadowParam::destroy() {
    finalize_gsys__ProjectionShadowParam(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace gsys

namespace gsys {
void SpotLightRigParam::destroy() {
    finalize_gsys__SpotLightRigParam(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace gsys

namespace gsys {
void StaticDepthShadowParam::destroy() {
    finalize_gsys__StaticDepthShadowParam(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace gsys

namespace game::cls {
void Class_84c27060::destroy() {
    finalize_game_cls__Class_84c27060(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace game::cls {
void Class_84c27080::destroy() {
    finalize_game_cls__Class_84c27080(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace game::cls {
void Class_84c271d8::destroy() {
    finalize_game_cls__Class_84c271d8(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace game::cls {
void Class_84c271f8::destroy() {
    finalize_game_cls__Class_84c271f8(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace game::cls {
void Class_84c27258::destroy() {
    finalize_game_cls__Class_84c27258(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace game::cls {
void Class_84c27310::destroy() {
    finalize_game_cls__Class_84c27310(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace game::cls {
void Class_84c274c0::destroy() {
    finalize_game_cls__Class_84c274c0(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace game::cls {
void Class_84c276e0::destroy() {
    finalize_game_cls__Class_84c276e0(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace game::cls {
void Class_84c27800::destroy() {
    finalize_game_cls__Class_84c27800(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace game::cls {
void Class_84c27dc8::destroy() {
    finalize_game_cls__Class_84c27dc8(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace game::cls {
void Class_84ea2688::destroy() {
    finalize_game_cls__Class_84ea2688(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace game::cls {
void Class_84c27f68::destroy() {
    finalize_game_cls__Class_84c27f68(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace game::cls {
void Class_84c280e8::destroy() {
    finalize_game_cls__Class_84c280e8(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace game::cls {
void Class_84c28280::destroy() {
    finalize_game_cls__Class_84c28280(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace game::cls {
void Class_84c28a08::destroy() {
    finalize_game_cls__Class_84c28a08(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace game::cls {
void Class_84c28a48::destroy() {
    finalize_game_cls__Class_84c28a48(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace game::cls {
void Class_84c28a68::destroy() {
    finalize_game_cls__Class_84c28a68(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace game::cls {
void Class_84c28a88::destroy() {
    finalize_game_cls__Class_84c28a88(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace game::cls {
void Class_84c28c00::destroy() {
    finalize_game_cls__Class_84c28c00(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace game::cls {
void Class_84c28c40::destroy() {
    finalize_game_cls__Class_84c28c40(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace game::cls {
void Class_84c28c88::destroy() {
    finalize_game_cls__Class_84c28c88(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace game::cls {
void Class_84c29098::destroy() {
    finalize_game_cls__Class_84c29098(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace game::cls {
void Class_84c29110::destroy() {
    finalize_game_cls__Class_84c29110(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace game::cls {
void Class_84c29218::destroy() {
    finalize_game_cls__Class_84c29218(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace game::cls {
void Class_84c29300::destroy() {
    finalize_game_cls__Class_84c29300(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace game::cls {
void Class_84c297d8::destroy() {
    finalize_game_cls__Class_84c297d8(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace game::cls {
void Class_84c29868::destroy() {
    finalize_game_cls__Class_84c29868(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace game::cls {
void Class_84c2a088::destroy() {
    finalize_game_cls__Class_84c2a088(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace game::cls {
void Class_84c2a1a8::destroy() {
    finalize_game_cls__Class_84c2a1a8(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace game::cls {
void Class_84c2a250::destroy() {
    finalize_game_cls__Class_84c2a250(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace game::cls {
void Class_84c2a270::destroy() {
    finalize_game_cls__Class_84c2a270(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace game::cls {
void Class_84c2a3e8::destroy() {
    finalize_game_cls__Class_84c2a3e8(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace game::cls {
void Class_84c2a790::destroy() {
    finalize_game_cls__Class_84c2a790(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace game::cls {
void Class_84c2a7b0::destroy() {
    finalize_game_cls__Class_84c2a7b0(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace game::cls {
void Class_84c2ab70::destroy() {
    finalize_game_cls__Class_84c2ab70(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace game::cls {
void Class_84c2acd0::destroy() {
    finalize_game_cls__Class_84c2acd0(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace game::cls {
void Class_84c2adc0::destroy() {
    finalize_game_cls__Class_84c2adc0(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace game::cls {
void Class_84c2ade0::destroy() {
    finalize_game_cls__Class_84c2ade0(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace game::cls {
void Class_84c2b1a0::destroy() {
    finalize_game_cls__Class_84c2b1a0(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace game::cls {
void Class_84c2b8a0::destroy() {
    finalize_game_cls__Class_84c2b8a0(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace game::cls {
void Class_84c2b938::destroy() {
    finalize_game_cls__Class_84c2b938(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace game::cls {
void Class_84c2b9d0::destroy() {
    finalize_game_cls__Class_84c2b9d0(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace gsys {
void Layer3D::destroy() {
    finalize_gsys__Layer3D(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace gsys

namespace game::cls {
void Class_84c2bbb8::destroy() {
    finalize_game_cls__Class_84c2bbb8(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace game::cls {
void Class_84ea2c20::destroy() {
    finalize_game_cls__Class_84ea2c20(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace game::cls {
void Class_84c2e4b0::destroy() {
    finalize_game_cls__Class_84c2e4b0(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace game::cls {
void Class_84c2e590::destroy() {
    finalize_game_cls__Class_84c2e590(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace game::cls {
void Class_84c2e5f8::destroy() {
    finalize_game_cls__Class_84c2e5f8(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace game::cls {
void Class_84c2e660::destroy() {
    finalize_game_cls__Class_84c2e660(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace game::cls {
void Class_84c2e6c0::destroy() {
    finalize_game_cls__Class_84c2e6c0(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace game::cls {
void Class_84c2e738::destroy() {
    finalize_game_cls__Class_84c2e738(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace game::cls {
void Class_84c2e840::destroy() {
    finalize_game_cls__Class_84c2e840(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace game::cls {
void Class_84c2e8c0::destroy() {
    finalize_game_cls__Class_84c2e8c0(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace game::cls {
void Class_84c2e940::destroy() {
    finalize_game_cls__Class_84c2e940(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace game::cls {
void Class_84c2e9e0::destroy() {
    finalize_game_cls__Class_84c2e9e0(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace game::cls {
void Class_84c2ea58::destroy() {
    finalize_game_cls__Class_84c2ea58(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace game::cls {
void Class_84c2ea78::destroy() {
    finalize_game_cls__Class_84c2ea78(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace game::cls {
void Class_84c2ea98::destroy() {
    finalize_game_cls__Class_84c2ea98(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace game::cls {
void Class_84c2ec88::destroy() {
    finalize_game_cls__Class_84c2ec88(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace game::cls {
void Class_84c2ed68::destroy() {
    finalize_game_cls__Class_84c2ed68(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace game::cls {
void Class_84c2ede0::destroy() {
    finalize_game_cls__Class_84c2ede0(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace game::cls {
void Class_84c2efc0::destroy() {
    finalize_game_cls__Class_84c2efc0(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace game::cls {
void Class_84c2efe0::destroy() {
    finalize_game_cls__Class_84c2efe0(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace game::cls {
void Class_84c2f0c0::destroy() {
    finalize_game_cls__Class_84c2f0c0(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace game::cls {
void Class_84c2f1a0::destroy() {
    finalize_game_cls__Class_84c2f1a0(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace game::cls {
void Class_84c2f440::destroy() {
    finalize_game_cls__Class_84c2f440(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace game::cls {
void Class_84c2f460::destroy() {
    finalize_game_cls__Class_84c2f460(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace game::cls {
void Class_84c2f480::destroy() {
    finalize_game_cls__Class_84c2f480(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace game::cls {
void Class_84c2f4c0::destroy() {
    finalize_game_cls__Class_84c2f4c0(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace game::cls {
void Class_84c30470::destroy() {
    finalize_game_cls__Class_84c30470(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace game::cls {
void Class_84c30490::destroy() {
    finalize_game_cls__Class_84c30490(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace game::cls {
void Class_84ea2c30::destroy() {
    finalize_game_cls__Class_84ea2c30(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace game::cls {
void Class_84ea2c40::destroy() {
    finalize_game_cls__Class_84ea2c40(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace game::cls {
void Class_84ea2c50::destroy() {
    finalize_game_cls__Class_84ea2c50(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace game::cls {
void Class_84ea2c60::destroy() {
    finalize_game_cls__Class_84ea2c60(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace game::cls {
void OfxLensFlareImplPreset::destroy() {
    finalize_game_cls__OfxLensFlareImplPreset(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace game::cls {
void OfxLargeLensFlareImplPreset::destroy() {
    finalize_game_cls__OfxLargeLensFlareImplPreset(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace game::cls {
void Class_84c32f80::destroy() {
    finalize_game_cls__Class_84c32f80(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace game::cls {
void Class_84ea2aa8::destroy() {
    finalize_game_cls__Class_84ea2aa8(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace game::cls {
void Class_84c338f8::destroy() {
    finalize_game_cls__Class_84c338f8(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace game::cls {
void Class_84c33918::destroy() {
    finalize_game_cls__Class_84c33918(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace game::cls {
void Class_84c339a8::destroy() {
    finalize_game_cls__Class_84c339a8(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace game::cls {
void Class_84c339f0::destroy() {
    finalize_game_cls__Class_84c339f0(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace game::cls {
void Class_84c33a70::destroy() {
    finalize_game_cls__Class_84c33a70(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace game::cls {
void Class_84c33b08::destroy() {
    finalize_game_cls__Class_84c33b08(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace game::cls {
void Class_84c33ba0::destroy() {
    finalize_game_cls__Class_84c33ba0(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace game::cls {
void Class_84c33ca8::destroy() {
    finalize_game_cls__Class_84c33ca8(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace game::cls {
void Class_84c33d78::destroy() {
    finalize_game_cls__Class_84c33d78(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace game::cls {
void Class_84c33e48::destroy() {
    finalize_game_cls__Class_84c33e48(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace game::cls {
void Class_84c33f18::destroy() {
    finalize_game_cls__Class_84c33f18(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace game::cls {
void Class_84c33fe8::destroy() {
    finalize_game_cls__Class_84c33fe8(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace game::cls {
void Class_84c340b8::destroy() {
    finalize_game_cls__Class_84c340b8(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace game::cls {
void Class_84c34188::destroy() {
    finalize_game_cls__Class_84c34188(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace game::cls {
void Class_84c34258::destroy() {
    finalize_game_cls__Class_84c34258(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace game::cls {
void Class_84c34328::destroy() {
    finalize_game_cls__Class_84c34328(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace game::cls {
void Class_84c343f8::destroy() {
    finalize_game_cls__Class_84c343f8(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace game::cls {
void Class_84c344c8::destroy() {
    finalize_game_cls__Class_84c344c8(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace game::cls {
void Class_84c34598::destroy() {
    finalize_game_cls__Class_84c34598(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace game::cls {
void Class_84c34668::destroy() {
    finalize_game_cls__Class_84c34668(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace game::cls {
void Class_84c34738::destroy() {
    finalize_game_cls__Class_84c34738(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace game::cls {
void Class_84c34808::destroy() {
    finalize_game_cls__Class_84c34808(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace game::cls {
void Class_84c348d8::destroy() {
    finalize_game_cls__Class_84c348d8(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace game::cls {
void Class_84c349a8::destroy() {
    finalize_game_cls__Class_84c349a8(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace game::cls {
void Class_84c34a78::destroy() {
    finalize_game_cls__Class_84c34a78(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace game::cls {
void Class_84c34b48::destroy() {
    finalize_game_cls__Class_84c34b48(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace game::cls {
void Class_84c34c18::destroy() {
    finalize_game_cls__Class_84c34c18(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace game::cls {
void Class_84c34ce8::destroy() {
    finalize_game_cls__Class_84c34ce8(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace game::cls {
void Class_84c34db8::destroy() {
    finalize_game_cls__Class_84c34db8(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace game::cls {
void Class_84c34e50::destroy() {
    finalize_game_cls__Class_84c34e50(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace game::cls {
void EnvSetParam__vfn_9::destroy() {
    finalize_game_cls__EnvSetParam__vfn_9(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace game::cls {
void EnvObjSetMgrParam__vfn_9::destroy() {
    finalize_game_cls__EnvObjSetMgrParam__vfn_9(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace game::cls {
void LightMapMgrParam__vfn_9::destroy() {
    finalize_game_cls__LightMapMgrParam__vfn_9(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace game::cls {
void CubeMapMgrParam__vfn_9::destroy() {
    finalize_game_cls__CubeMapMgrParam__vfn_9(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace game::cls {
void OccludedEffectMgrParam__vfn_9::destroy() {
    finalize_game_cls__OccludedEffectMgrParam__vfn_9(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace game::cls {
void StarParam__vfn_9::destroy() {
    finalize_game_cls__StarParam__vfn_9(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace game::cls {
void Class_84c35278::destroy() {
    finalize_game_cls__Class_84c35278(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace game::cls {
void Class_84c35310::destroy() {
    finalize_game_cls__Class_84c35310(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace game::cls {
void VolumeMaskParam__vfn_9::destroy() {
    finalize_game_cls__VolumeMaskParam__vfn_9(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace game::cls {
void Class_84c35440::destroy() {
    finalize_game_cls__Class_84c35440(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace game::cls {
void Class_84c354d8::destroy() {
    finalize_game_cls__Class_84c354d8(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace game::cls {
void ColorCorrectionParam__vfn_9::destroy() {
    finalize_game_cls__ColorCorrectionParam__vfn_9(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace game::cls {
void ShadowPrePassParam__vfn_9::destroy() {
    finalize_game_cls__ShadowPrePassParam__vfn_9(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace game::cls {
void ModelSceneGIParam__vfn_9::destroy() {
    finalize_game_cls__ModelSceneGIParam__vfn_9(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace game::cls {
void BloomParam__vfn_9::destroy() {
    finalize_game_cls__BloomParam__vfn_9(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace game::cls {
void DepthOfFieldParam__vfn_9::destroy() {
    finalize_game_cls__DepthOfFieldParam__vfn_9(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace game::cls {
void PlanarReflectionParam__vfn_9::destroy() {
    finalize_game_cls__PlanarReflectionParam__vfn_9(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace game::cls {
void DLSSParam__vfn_9::destroy() {
    finalize_game_cls__DLSSParam__vfn_9(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace game::cls {
void FilterAAParam__vfn_9::destroy() {
    finalize_game_cls__FilterAAParam__vfn_9(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace game::cls {
void AutoExposureParam__vfn_9::destroy() {
    finalize_game_cls__AutoExposureParam__vfn_9(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace game::cls {
void LocalExposureParam__vfn_9::destroy() {
    finalize_game_cls__LocalExposureParam__vfn_9(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace game::cls {
void HDRComposeParam__vfn_9::destroy() {
    finalize_game_cls__HDRComposeParam__vfn_9(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace game::cls {
void EnvObjMgrParam__vfn_9::destroy() {
    finalize_game_cls__EnvObjMgrParam__vfn_9(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace game::cls {
void Class_84c35e88::destroy() {
    finalize_game_cls__Class_84c35e88(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace game::cls {
void Class_84c35f20::destroy() {
    finalize_game_cls__Class_84c35f20(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace game::cls {
void Class_84c35fb8::destroy() {
    finalize_game_cls__Class_84c35fb8(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace game::cls {
void Class_84c36050::destroy() {
    finalize_game_cls__Class_84c36050(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace game::cls {
void Class_84c360e8::destroy() {
    finalize_game_cls__Class_84c360e8(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace game::cls {
void Class_84c36180::destroy() {
    finalize_game_cls__Class_84c36180(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace game::cls {
void Class_84c36218::destroy() {
    finalize_game_cls__Class_84c36218(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace game::cls {
void Class_84c362b0::destroy() {
    finalize_game_cls__Class_84c362b0(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace game::cls {
void Class_84c36348::destroy() {
    finalize_game_cls__Class_84c36348(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace game::cls {
void Class_84c36520::destroy() {
    finalize_game_cls__Class_84c36520(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace game::cls {
void Class_84c365b8::destroy() {
    finalize_game_cls__Class_84c365b8(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace game::cls {
void Class_84ea2ab8::destroy() {
    finalize_game_cls__Class_84ea2ab8(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace game::cls {
void Class_84ea2dd0::destroy() {
    finalize_game_cls__Class_84ea2dd0(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace game::cls {
void Class_84c36c28::destroy() {
    finalize_game_cls__Class_84c36c28(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace game::cls {
void Class_84c36c48::destroy() {
    finalize_game_cls__Class_84c36c48(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace game::cls {
void Class_84c36c68::destroy() {
    finalize_game_cls__Class_84c36c68(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace game::cls {
void Class_84c36c88::destroy() {
    finalize_game_cls__Class_84c36c88(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace game::cls {
void Class_84c36d70::destroy() {
    finalize_game_cls__Class_84c36d70(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace game::cls {
void Class_84c37090::destroy() {
    finalize_game_cls__Class_84c37090(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace game::cls {
void Class_84c37100::destroy() {
    finalize_game_cls__Class_84c37100(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace game::cls {
void Class_84c37128::destroy() {
    finalize_game_cls__Class_84c37128(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace game::cls {
void Class_84c37150::destroy() {
    finalize_game_cls__Class_84c37150(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace game::cls {
void Class_84c37178::destroy() {
    finalize_game_cls__Class_84c37178(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace game::cls {
void Class_84ea2f00::destroy() {
    finalize_game_cls__Class_84ea2f00(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace game::cls {
void Class_84c373b8::destroy() {
    finalize_game_cls__Class_84c373b8(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace game::cls {
void Class_84c376e0::destroy() {
    finalize_game_cls__Class_84c376e0(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace game::cls {
void Class_84c37770::destroy() {
    finalize_game_cls__Class_84c37770(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace game::cls {
void Class_84c377e8::destroy() {
    finalize_game_cls__Class_84c377e8(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace game::cls {
void Class_84ea3018::destroy() {
    finalize_game_cls__Class_84ea3018(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace game::cls {
void Class_84c37be8::destroy() {
    finalize_game_cls__Class_84c37be8(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace game::cls {
void Class_84ea2fc0::destroy() {
    finalize_game_cls__Class_84ea2fc0(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace game::cls {
void Class_84ea2fd0::destroy() {
    finalize_game_cls__Class_84ea2fd0(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace game::cls {
void Class_84c37e38::destroy() {
    finalize_game_cls__Class_84c37e38(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace game::cls {
void Class_84c37e58::destroy() {
    finalize_game_cls__Class_84c37e58(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace game::cls {
void Class_84c37eb8::destroy() {
    finalize_game_cls__Class_84c37eb8(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace game::cls {
void Class_84c37ed8::destroy() {
    finalize_game_cls__Class_84c37ed8(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace game::cls {
void Class_84c37f48::destroy() {
    finalize_game_cls__Class_84c37f48(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace game::cls {
void Class_84c37f98::destroy() {
    finalize_game_cls__Class_84c37f98(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace game::cls {
void Class_84c38108::destroy() {
    finalize_game_cls__Class_84c38108(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace game::cls {
void Class_84c38198::destroy() {
    finalize_game_cls__Class_84c38198(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace game::cls {
void Class_84c38218::destroy() {
    finalize_game_cls__Class_84c38218(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace game::cls {
void Class_84c38238::destroy() {
    finalize_game_cls__Class_84c38238(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace game::cls {
void Class_84c38490::destroy() {
    finalize_game_cls__Class_84c38490(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace game::cls {
void Class_84c386e8::destroy() {
    finalize_game_cls__Class_84c386e8(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace game::cls {
void Class_84c38888::destroy() {
    finalize_game_cls__Class_84c38888(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace game::cls {
void Class_84c388a8::destroy() {
    finalize_game_cls__Class_84c388a8(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace game::cls {
void Class_84c38ce0::destroy() {
    finalize_game_cls__Class_84c38ce0(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace game::cls {
void Class_84c38d78::destroy() {
    finalize_game_cls__Class_84c38d78(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace game::cls {
void Class_84c39dd0::destroy() {
    finalize_game_cls__Class_84c39dd0(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace game::cls {
void Class_84c3a4d8::destroy() {
    finalize_game_cls__Class_84c3a4d8(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace game::cls {
void Class_84c3a600::destroy() {
    finalize_game_cls__Class_84c3a600(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace game::cls {
void Class_84c3a750::destroy() {
    finalize_game_cls__Class_84c3a750(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace game::cls {
void Class_84c3a8a8::destroy() {
    finalize_game_cls__Class_84c3a8a8(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace game::cls {
void Class_84c3a970::destroy() {
    finalize_game_cls__Class_84c3a970(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace game::cls {
void Class_84c3aa18::destroy() {
    finalize_game_cls__Class_84c3aa18(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace game::cls {
void Class_84c3aa58::destroy() {
    finalize_game_cls__Class_84c3aa58(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace game::cls {
void Class_84c3aab0::destroy() {
    finalize_game_cls__Class_84c3aab0(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace game::cls {
void Class_84e96760::destroy() {
    finalize_game_cls__Class_84e96760(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace game::cls {
void Class_84ea3ad0_84c3adc8::destroy() {
    finalize_game_cls__Class_84ea3ad0_84c3adc8(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace game::cls {
void Class_84e96750_84c3af50::destroy() {
    finalize_game_cls__Class_84e96750_84c3af50(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace game::cls {
void Class_84ea3ae0::destroy() {
    finalize_game_cls__Class_84ea3ae0(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace game::cls {
void Class_84ea3af0_84c3b140::destroy() {
    finalize_game_cls__Class_84ea3af0_84c3b140(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace game::cls {
void Class_84ea3b00_84c3b2a8::destroy() {
    finalize_game_cls__Class_84ea3b00_84c3b2a8(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace game::cls {
void Class_84ea3bd0_84c3be78::destroy() {
    finalize_game_cls__Class_84ea3bd0_84c3be78(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace game::cls {
void Class_84ea3be0_84c3bfe8::destroy() {
    finalize_game_cls__Class_84ea3be0_84c3bfe8(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace game::cls {
void Class_84ea3bf0_84c3c158::destroy() {
    finalize_game_cls__Class_84ea3bf0_84c3c158(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace game::cls {
void Class_84ea3c00_84c3c2c0::destroy() {
    finalize_game_cls__Class_84ea3c00_84c3c2c0(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace game::cls {
void Class_84ea3c10::destroy() {
    finalize_game_cls__Class_84ea3c10(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace game::cls {
void Class_84c3c598::destroy() {
    finalize_game_cls__Class_84c3c598(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace game::cls {
void Class_84ea3c30::destroy() {
    finalize_game_cls__Class_84ea3c30(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace game::cls {
void Class_84e96680::destroy() {
    finalize_game_cls__Class_84e96680(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace game::cls {
void Class_84c3ce50::destroy() {
    finalize_game_cls__Class_84c3ce50(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace game::cls {
void Class_84c3ce80::destroy() {
    finalize_game_cls__Class_84c3ce80(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace game::cls {
void Class_84c3d028::destroy() {
    finalize_game_cls__Class_84c3d028(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace game::cls {
void Class_84c3d060::destroy() {
    finalize_game_cls__Class_84c3d060(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace game::cls {
void Class_84c3d098::destroy() {
    finalize_game_cls__Class_84c3d098(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace game::cls {
void Class_84e94ef8::destroy() {
    finalize_game_cls__Class_84e94ef8(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace game::cls {
void Class_84c3d1d0::destroy() {
    finalize_game_cls__Class_84c3d1d0(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace game::cls {
void Class_84c3d438::destroy() {
    finalize_game_cls__Class_84c3d438(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace game::cls {
void Class_84c3d560::destroy() {
    finalize_game_cls__Class_84c3d560(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace game::cls {
void Class_84ea3e28::destroy() {
    finalize_game_cls__Class_84ea3e28(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace game::cls {
void Class_84ea3e38::destroy() {
    finalize_game_cls__Class_84ea3e38(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace game::cls {
void Class_84c3d620::destroy() {
    finalize_game_cls__Class_84c3d620(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace game::cls {
void Class_84c3d6e8::destroy() {
    finalize_game_cls__Class_84c3d6e8(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace game::cls {
void Class_84c3d850::destroy() {
    finalize_game_cls__Class_84c3d850(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace game::cls {
void Class_84c3dab8::destroy() {
    finalize_game_cls__Class_84c3dab8(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace game::cls {
void Class_84c3e450::destroy() {
    finalize_game_cls__Class_84c3e450(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace game::cls {
void Class_84c3e470::destroy() {
    finalize_game_cls__Class_84c3e470(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace game::cls {
void Class_84ea40f8::destroy() {
    finalize_game_cls__Class_84ea40f8(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace game::cls {
void Class_84c3e7c8::destroy() {
    finalize_game_cls__Class_84c3e7c8(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace game::cls {
void Class_84c3e7e8::destroy() {
    finalize_game_cls__Class_84c3e7e8(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace game::cls {
void Class_84c3f070::destroy() {
    finalize_game_cls__Class_84c3f070(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace game::cls {
void Class_84c3f090::destroy() {
    finalize_game_cls__Class_84c3f090(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace game::cls {
void Class_84c3f100::destroy() {
    finalize_game_cls__Class_84c3f100(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace game::cls {
void Class_84c3f120::destroy() {
    finalize_game_cls__Class_84c3f120(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace game::cls {
void Class_84c3f140::destroy() {
    finalize_game_cls__Class_84c3f140(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace game::cls {
void Class_84c3f178::destroy() {
    finalize_game_cls__Class_84c3f178(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace game::cls {
void Class_84c3f1e0::destroy() {
    finalize_game_cls__Class_84c3f1e0(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace game::cls {
void Class_84c3f218::destroy() {
    finalize_game_cls__Class_84c3f218(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace game::cls {
void Class_84c3f280::destroy() {
    finalize_game_cls__Class_84c3f280(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls
