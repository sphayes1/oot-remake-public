#pragma once

#include "agl/aglEffectParameter.h"
#include "sead/prim/seadSafeString.h"

namespace gsys::light {

struct GlareDispatch {
    const void* primary[30];
    __PTRDIFF_TYPE__ offsetToTop;
    const void* typeInfo;
    const void* secondary[1];
};
struct LightBase {
    LightBase();
    const void* const* methods;
    unsigned char lightState[0x30];
    const void* const* delegateMethods;
    unsigned char delegateState[0x268];
};
static_assert(sizeof(LightBase) == 0x2a8);

struct GlareLightBase : LightBase {
    GlareLightBase();
};

template <class T>
struct LightField {
    agl::detail::Parameter<T> parameter;
    LightField(LightBase*, const sead::SafeString&, const sead::SafeString&, T);
};
class GlareSettings : public GlareLightBase {
public:
    GlareSettings();
private:
    LightField<float> mSpecularSize;
    LightField<bool> mIsGlare;
    LightField<int> mGlareShape;
    LightField<float> mGlareSize;
    LightField<float> mGlareDirPower;
    LightField<float> mGlareIntensity;
    LightField<float> mGlareDepthOfs;
};

}  // namespace gsys::light
