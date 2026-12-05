#pragma once

#include "pp/ppParamVisitor.h"

namespace pp {

class GameDataNameBinding : public ParamValue {
public:
    GameDataNameBinding(sead::SafeString& name, unsigned int& hash)
        : mName(&name), mHash(&hash) {}

    ParamValue* asType(const TypeInfo* type) override;
    const TypeInfo* getTypeInfo() const override;

private:
    sead::SafeString* mName;
    unsigned int* mHash;
};

static_assert(sizeof(GameDataNameBinding) == 0x18);

}  // namespace pp
