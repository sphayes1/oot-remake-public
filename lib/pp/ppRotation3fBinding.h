#pragma once

#include "pp/ppParamVisitor.h"

namespace pp {

// Some parameter modules import the binding's vtable through the GOT.
#if !defined(PP_IMPORT_ROTATION3F_BINDING)
class __attribute__((visibility("hidden"))) Rotation3fBinding;
#endif

class Rotation3fBinding : public ParamValue {
public:
    Rotation3fBinding(sead::Vector3f& degrees, sead::Vector3f& radians)
        : mDegrees(&degrees), mRadians(&radians) {}

    ParamValue* asType(const TypeInfo* type) override;
    const TypeInfo* getTypeInfo() const override;

private:
    sead::Vector3f* mDegrees;
    sead::Vector3f* mRadians;
};

static_assert(sizeof(Rotation3fBinding) == 0x18);

}  // namespace pp
