#pragma once

#include "gsys/GlareSettings.h"
#include "sead/math/seadVector.h"

namespace agl::detail { extern template class Parameter<sead::Vector3f>; }

namespace gsys::light {

struct DirectionalLightBase {
    DirectionalLightBase();
    const void* const* methods;
    unsigned char lightState[0x30];
    const void* const* delegateMethods;
    unsigned char delegateState[0x1d0];
};
static_assert(sizeof(DirectionalLightBase) == 0x210);

struct DirectionalGlareBase : DirectionalLightBase {
    DirectionalGlareBase();
};

template <class T>
struct DirectionalField {
    agl::detail::Parameter<T> parameter;
    DirectionalField(DirectionalLightBase*, const sead::SafeString&, const sead::SafeString&, const T&);
};

class DirectionalGlareSettings : public DirectionalGlareBase {
public:
    DirectionalGlareSettings();

private:
    DirectionalField<float> mSpecularSize;
    DirectionalField<bool> mIsGlare;
    DirectionalField<int> mGlareShape;
    DirectionalField<float> mGlareSize;
    DirectionalField<float> mGlareDirPower;
    DirectionalField<sead::Vector3f> mGlareDir;
    DirectionalField<float> mGlareIntensity;
    DirectionalField<float> mGlareDepthOfs;
};

}  // namespace gsys::light
