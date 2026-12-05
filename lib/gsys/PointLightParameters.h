#pragma once

#include "agl/aglEffectParameter.h"
#include "sead/math/seadVector.h"
#include "sead/prim/seadSafeString.h"

#include <stddef.h>

namespace agl::detail {
extern template class Parameter<sead::Vector2f>;
extern template class Parameter<sead::Vector3f>;
}

namespace gsys::light {

struct PointLightBase {
    PointLightBase();
    const void* const* methods;
    unsigned char lightState[0x30];
    const void* const* delegateMethods;
    unsigned char delegateState[0x3f0];
};
static_assert(sizeof(PointLightBase) == 0x430);

struct PointLightDispatch {
    const void* primary[36];
    ptrdiff_t offsetToTop;
    const void* typeInfo;
    const void* secondary[1];
};

struct PointLightListBase : PointLightBase {
    struct ListNode {
        ListNode* previous;
        ListNode* next;
    };
    struct LightList {
        ListNode sentinel;
        unsigned count;
        unsigned nodeOffset;
    } lights;

    void initializeList(const PointLightDispatch& dispatch, unsigned nodeOffset) {
        lights.sentinel.next = &lights.sentinel;
        lights.sentinel.previous = &lights.sentinel;
        lights.nodeOffset = nodeOffset;
        methods = dispatch.primary;
        lights.count = 0;
        delegateMethods = dispatch.secondary;
    }
};
static_assert(sizeof(PointLightListBase) == 0x448);

void registerPointField(agl::detail::ParameterBase*, const sead::SafeString& key,
                        const sead::SafeString& label, const sead::SafeString& options,
                        PointLightBase* owner);

namespace names {
[[gnu::visibility("hidden")]] extern const char empty[];
}

template <class T>
struct PointLightField {
    agl::detail::Parameter<T> parameter;

    PointLightField(PointLightBase* owner, const sead::SafeString& key,
                    const sead::SafeString& label, const sead::SafeString& options,
                    const T& initial) {
        registerPointField(&parameter, key, label, options, owner);
        parameter.value = initial;
    }

    PointLightField(PointLightBase* owner, const sead::SafeString& key,
                    const sead::SafeString& label, const T& initial) {
        registerPointField(&parameter, key, label, names::empty, owner);
        parameter.value = initial;
    }
};

}  // namespace gsys::light
